#include <array>
#include <string>

using namespace std;

class Solution {
public:
    long long appealSum(string s) {
        array<int, 26> last;
        last.fill(-1);

        long long cur = 0;
        long long ans = 0;

        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            int c = s[i] - 'a';
            cur += i - last[c];
            ans += cur;
            last[c] = i;
        }

        return ans;
    }
};