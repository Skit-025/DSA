class Solution {
public:
    string simplifyPath(string path) {
                    stack<string> st;
    stringstream ss(path);
    string token;

    while (getline(ss, token, '/')) {
        if (token == "" || token == ".") continue;
        if (token == "..") {
            if (!st.empty()) st.pop();
        } else {
            st.push(token);
        }
    }

    // Build result
    string result = "";
    vector<string> dirs;
    while (!st.empty()) {
        dirs.push_back(st.top());
        st.pop();
    }
    // reverse order since stack pops last first
    for (int i = dirs.size()-1; i >= 0; i--) {
        result += "/" + dirs[i];
    }
    return result.empty() ? "/" : result;
    }
};