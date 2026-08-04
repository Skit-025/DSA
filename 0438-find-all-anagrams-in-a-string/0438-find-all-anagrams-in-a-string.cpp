class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
vector<int>ans;
vector<int>freq1(26,0);
int m=s.size();
int n=p.size();
for(char c :p){
    freq1[c-'a']++;
}

for(int i=0;i<=m-n;i++){
vector<int>freq2(26,0);
    for(int j=i;j<i+n;j++){
        freq2[s[j]-'a']++;
    }
    if(freq1==freq2)ans.push_back(i);
}
return ans;
    }
};