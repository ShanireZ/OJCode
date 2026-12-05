#include <algorithm>
#include <iostream>
using namespace std;
int n, x, mx, p[300005], t[300005];
int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        p[x] = i;
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> x;
        int d = (i - p[x] + n) % n;
        t[d]++;
        mx = max(mx, t[d]);
    }
    cout << n - mx << endl;
    return 0;
}