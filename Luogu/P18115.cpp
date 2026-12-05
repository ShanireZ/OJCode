#include <algorithm>
#include <iostream>
using namespace std;
long long ct(long long a, long long b, long long d)
{
    long long k = (a + d - 1) / d;
    return k * (b + k * d - a);
}
long long c, t, a, b;
int main()
{
    cin >> c >> t;
    while (t--)
    {
        cin >> a >> b;
        if (a > b)
        {
            swap(a, b);
        }
        long long delta = b - a, ans = a * b;
        if (delta == 0)
        {
            ans = a;
        }
        for (long long i = 1; i * i <= delta; i++)
        {
            if (delta % i == 0)
            {
                ans = min(ans, min(ct(a, b, i), ct(a, b, delta / i)));
            }
        }
        cout << ans << endl;
    }
    return 0;
}