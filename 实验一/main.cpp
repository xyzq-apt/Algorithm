#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const int N = 2e4;
int a[N];

int BinarySearch(int l, int r, int v)
{
    if (l > r)
        return -1;
    int mid = l + ((r - l) >> 1);
    if (a[mid] == v)
        return mid;
    else if (a[mid] > v)
        return BinarySearch(l, mid - 1, v);
    return BinarySearch(mid + 1, r, v);
}

int BinarySearchLeft(int l, int r, int v)
{
    while (l < r)
    {
        int mid = l + ((r - l) >> 1);
        if (a[mid] >= v)
            r = mid;
        else
            l = mid + 1;
    }
    if(a[r] == v) return r;
    return -1;
}

int BinarySearchRight(int l, int r, int v)
{
    while (l < r)
    {
        int mid = l + ((r - l + 1) >> 1);
        if (a[mid] <= v)
            l = mid;
        else
            r = mid - 1;
   }
    if(a[l] == v) return l;
    return -1;
}

int main()
{
    int n;    cin >> n;
    for (int i = 1; i <= n; i++) cin >> a[i];
    sort(a + 1, a + n + 1);
    int x;    cin >> x;
    //递归查找 返回的是第一次查找到的x下标
    cout << "BS:" << BinarySearch(1, n, x) << endl;
    //非递归左端点查找 返回的是最左端的x下标
    cout << "BSL:" << BinarySearchLeft(1, n, x) << endl;
    //非递归右端点查找 返回的是最右端的x下标
    cout << "BSR:" << BinarySearchRight(1, n, x) << endl;

    return 0;
}
