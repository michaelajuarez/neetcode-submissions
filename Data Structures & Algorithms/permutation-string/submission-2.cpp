class Solution {
public:
    void print(vector<int> arr) {
        for (auto& x : arr) cout << x << " ";
        cout << endl;
    }

    bool checkInclusion(string s1, string s2) {
        vector<int> check(26);
        vector<int> freq(26);

        for (auto& x : s1) {
            check[x - 'a']++;
        }

        int left = 0;
        for (int right = 0; right < s2.size(); right++) {
            if ((right-left+1) > s1.size()) {
                freq[s2[left] - 'a']--;
                left++;
            }

            freq[s2[right] - 'a']++;
            if (freq == check) return true;
        }

        return false;
    }
};
