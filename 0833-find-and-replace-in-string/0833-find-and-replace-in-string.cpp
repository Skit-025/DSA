class Solution {
public:
    string findReplaceString(string s, vector<int>& indices, vector<string>& sources, vector<string>& targets) {
        int n = indices.size();
        vector<pair<int,int>> order;
        for (int i = 0; i < n; i++) order.push_back({indices[i], i});

        // Sort by index ascending (we’ll build result left to right)
        sort(order.begin(), order.end());

        string result;
        int pos = 0;

        for (auto [index, i] : order) {
            // Add unchanged part before this index
            if (pos < index) {
                result += s.substr(pos, index - pos);
                pos = index;
            }

            string src = sources[i];
            string tgt = targets[i];

            // Check if source matches at this index
            if (s.substr(index, src.size()) == src) {
                result += tgt;
                pos += src.size();
            }
        }

        // Add remaining tail
        if (pos < s.size()) result += s.substr(pos);

        return result;
    }
};
