class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
vector<int>ans;
int m=s.size();
int n=p.size();
if(n>m)return ans;
vector<int>freqP(26,0);
for(char c :p)freqP[c-'a']++;

//frequency of the first window
vector<int>freqS(26,0);
for(int i=0;i<n;i++)freqS[s[i]-'a']++;
if(freqP==freqS)ans.push_back(0);

//Slide the window
for(int i=n;i<m;i++){
        freqS[s[i]-'a']++;
        freqS[s[i-n]-'a']--;
    if(freqP==freqS)ans.push_back(i-n+1);
}
return ans;
    }
};