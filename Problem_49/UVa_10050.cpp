#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        int n, p;
        cin >> n >> p;
        vector<bool> hartal(n + 1, false);
        for (int i = 0; i < p; ++i) {
            int h;
            cin >> h;
            for (int day = h; day <= n; day += h) {
                hartal[day] = true;
            }
        }
        int ans = 0;
        for (int day = 1; day <= n; ++day) {
            if (hartal[day] && day % 7 != 6 && day % 7 != 0) {
                ++ans;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}
