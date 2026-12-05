#include <iostream>
#include <queue>
using namespace std;
queue<long long> q;
int n, cnt;
int main()
{
    cin >> n;
    for (int i = 1; i <= 9; i++)
    {
        q.push(i);
    }
    while (q.size())
    {
        long long now = q.front();
        q.pop(), cnt++;
        if (cnt == n)
        {
            cout << now << endl;
            break;
        }
        int d = now % 10;
        if (d > 0)
        {
            q.push(now * 10 + d - 1);
        }
        if (d < 9)
        {
            q.push(now * 10 + d + 1);
        }
    }
    return 0;
}