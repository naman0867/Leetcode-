
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        bool can[256][256] = {};

        
        for (int i = 0; i < 256; i++) {
            can[i][i] = true;
        }

     
        for (auto &v : mappings) {
            unsigned char from = v[0];
            unsigned char to = v[1];

            can[from][to] = true;
        }

        int n = s.size();
        int m = sub.size();
        for (int i = 0; i + m <= n; i++) {

            bool valid = true;

            for (int j = 0; j < m; j++) {

                unsigned char from = sub[j];
                unsigned char to = s[i + j];

                if (!can[from][to]) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                return true;
            }
        }

        return false;
    }
};
