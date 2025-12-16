#include <bits/stdc++.h>
using namespace std;

inline long long read()
{
    long long res = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9')
    {
        if(c == '-')
        {
            f = -1;
        }
        c = getchar();
    }

    while(c >= '0' && c <= '9')
    {
        res = res * 10 + c - '0';
        c = getchar();
    }

    return res * f;

}

const int MAXN = 1e5 + 100;

struct Node
{
    long long f;
    long long s;
}nums[MAXN];

long long s1[MAXN];
long long s2[MAXN];

bool cmp1(Node a,Node b)
{
    return a.f < b.f;
}

bool cmp3(Node a,Node b)
{
    return a.s < b.s;
}

long long minn(long long n)
{
    long long minn = 0x3f3f3f3f;
    for(int i = 1;i <= n;i++)
    {
        if(minn > nums[i].f +nums[i].s)
        {
            minn = nums[i].f +nums[i].s;
        }
    }
    return minn;
}

void solve(long long n,long long m)
{
    long long sum = 0;
    long long c = m;
    int mi = 0;
    int left = 0;

    long long k = minn(n);

    sort(nums + 1,nums + n + 1,cmp1);

    for(int i = 1;i <= n;i++)
    {
        if(nums[i].f <= k / 2 && c - nums[i].f >= 0)
        {
            c-=nums[i].f;
            sum ++;
            mi = i;
        }
    }

    left = c % k;
    sum += (c / k) * 2;

    if(left == 0)
    {
        cout << sum << endl;
    }
    else
    {
        int l1 = 1,l2 = mi + 1;
        sort(nums + 1,nums + mi + 1,cmp3);
        while(left > 0)
        {
            if(l1 <= mi && l2 <= n)
            {
                if(nums[l1].s < nums[l2].f)
                {
                    left -= nums[l1].s;
                    l1++;
                    sum++;
                }
                else
                {
                    left -= nums[l2].f;
                    l2++;
                    sum++;
                }
            }
            else if(l1 > mi && l2 <= n)
            {
                left -= nums[l2].f;
                l2++;;
                sum++;
            }
            else if(l1 <= mi && l2 > n)
            {
                left -= nums[l1].s;;
                l1++;
                sum++;
            }
            else if(l1 > mi && l2 > n)
            {
                break;
            }

            if(left < 0)
            {
                sum-=1;
                break;
            }
        }
        cout << sum << endl;
    }
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    long long n = read();
    long long m = read();

    for(int i = 1;i <= n;i++)
    {
        nums[i].f = read();
        nums[i].s = read();
    }

    solve(n,m);

    fclose(stdin);
    fclose(stdout);
    return 0;
}
