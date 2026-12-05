#include <algorithm>
#include <iostream>
using namespace std;
int n, ans, cnt, a[200005];
int main()
{
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    for (int i = 1; i <= n; i++)
    {
        a[i] != a[i - 1] ? cnt = 1 : cnt++;
        if (cnt == 3)
        {
            ans++, cnt = 0;
        }
    }
    cout << ans << endl;
    return 0;
}