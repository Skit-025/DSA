class Solution {
public:
    string reverseWords(string s) {
        //remove leading and ending extra spaces
        int l=0;
        int r=s.size()-1;
        while(l<=r && s[l]==' ')l++;
        while(l<=r && s[r]==' ')r--;
        s=s.substr(l,r-l+1);

        //reverse the string
        reverse(s.begin(),s.end());
        // reverse individual words
        int n=s.size();
        int i=0;
        while(i<n){
            while(i<n && s[i]==' ')i++;
            int j=i;
            while(j<n && s[j]!=' ')j++;
            reverse(s.begin()+i,s.begin()+j);
            i=j;
            }
        int idx=0;
        for(int i=0;i<n;i++){
            if(s[i]!=' ' ||(idx>0 && s[idx-1]!=' ') ){
                s[idx++]=s[i];
            }
        }
        if(idx>0 && s[idx-1]==' ')idx--;
        s.resize(idx);
        return s;
        }
    };

// Brute force
// class Solution {
// public:
//     string reverseWords(string s) {
//         vector<string>words;
//         string word;
//         stringstream ss(s);
//         while(ss>>word){
//             words.push_back(word);
//         }
//         reverse(words.begin(),words.end());
//         int n=words.size();
//         string res;
//         for(int i=0;i<n;i++){
//             if(i>0)res+=" ";
//             res+=words[i];
//         }
//         return res;
//     }
// };