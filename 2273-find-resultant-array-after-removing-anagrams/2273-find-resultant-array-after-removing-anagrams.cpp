// class Solution {
// public:
//     vector<string> removeAnagrams(vector<string>& words) {
//        for(int i =words.size()-1;i>0;i--){
//         vector<int>temp1(26,0);
//         for(char c:words[i]){
//             temp1[c-'a']++;
//         }
//         vector<int>temp2(26,0);
//         for(char c:words[i-1]){
//             temp2[c-'a']++;
//         }
//         if(temp1==temp2)words.erase(words.begin()+i);
//        }
//        return words; 
//     }
// };

class Solution {
public:
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string> result;
        string prevSignature = "";

        for (string &w : words) {
            // Create signature by sorting characters
            string sig = w;
            sort(sig.begin(), sig.end());

            // If same as previous signature, skip
            if (sig == prevSignature) continue;

            // Otherwise, keep this word
            result.push_back(w);
            prevSignature = sig;
        }

        return result;
    }
};