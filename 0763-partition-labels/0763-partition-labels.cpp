class Solution {
public:
    vector<int> partitionLabels(string s) {
      unordered_map<char,int>lastseen;
      for(int i=0;i<s.size();i++){
        char curr=s[i];
        lastseen[curr]=i;
      }
      int st=0,bnd=0;
      vector<int>ans;
      for(int i=0;i<s.size();i++){
        char curr=s[i];
        bnd=max(bnd,lastseen[curr]);
        if(i==bnd){
            ans.push_back(i-st+1);
            st=i+1;
        }
      }
      return ans;  
    }
};