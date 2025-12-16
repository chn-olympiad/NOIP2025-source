#include <bits/stdc++.h>
using namespace std;
const int N = 3e5 + 5, Mod = 998244353;
int c, t;
int k, n, m, b[N];
double kx;
long long cnt;
struct node
{
    double x;
    int id;
} a[N];
struct z{
	int x,id;
	double y;
} s[N];
bool cmp(node o, node p)
{
    if (o.x == p.x)
        return o.id < p.id;
    return o.x > p.x;
}
void pow_(int o, int p)
{
    long long j = 1;
    for (int i = 1; i <= o; i++)
    {
        j <<= 1;
        j %= Mod;
    }
    for (int i = 1; i <= p; i++)
    {
        cnt += j;
        cnt %= Mod;
        j <<= 1;
        j %= Mod;
    }
}
long long pow2(int o)
{
    long long j = 1;
    for (int i = 1; i <= o; i++)
    {
        j <<= 1;
        j %= Mod;
    }
    return j;
}
map<int,int> mp,mpid;
bool cmpb(int o,int p){
	return o>p;
}
bool cmps(z o,z p){
	if (o.y==z.y) return o.id<p.id;
	return o.y<p.y;
}
void mj(int ki){
	if (ki>n){
		int max_x=0,i=1,m1=m;
		while (m1 || i<=n){
			if (m1>=mp[b[i]]){
				m1-=mp[b[i]];
				max_x+=b[i];
			}
		}
		int m2=m,ans=0;
		sort(s+1,s+1+n,cmps);
		i=1;
		while (m2 || i<=n){
			if (m2>=mp[mpid[s[i].x]]){
				m2-=mp[mpid[s[i].x]];
				ans+=s[i].x;
			}
		}
		if (ans>=max_x) {
			cnt++;
			return;
		}
	}
	s[ki].y=s[ki].x;
	mp[s[ki].id]=1;
	mj(ki+1);
	s[ki].y=s[ki].x/(2*1.0);
	mp[s[ki].id]=2;
	mj(ki+1);
	return;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while (t--)
    {
        cnt = 0;
        cin >> n >> m;
        if (m == 2)
        {
            for (int max_x = 0, i = 1; i <= n; i++)
            {
                cin >> a[i].x;
                a[i].id = i;
                if (max_x < a[i].x)
                {
                    max_x = a[i].x;
                    k = i;
                }
            }
            kx = a[k].x / 2;
            a[k].x /= 2;
            sort(a + 1, a + 1 + n, cmp);
            int l = 1, r = n;
            while (l < n)
            {
                int mid = (l + r) >> 1;
                if (a[mid].x > kx)
                    l = mid;
                else if (a[mid].x < kx)
                    r = mid;
                else
                {
                    if (a[mid].id == k)
                    {
                        r = mid - 1;
                        break;
                    }
                    else
                    {
                        if (a[mid].id < k)
                            l = mid;
                        else
                            r = mid;
                    }
                }
            }
            //		cout << r;
            kx *= 2;
            for (int i = 1; i <= r; i++)
            {
                b[i] = a[r - i + 1].x;
            }
            for (int i = r; i > 1; i--)
            {
                int j = kx - b[i];
                int kj = upper_bound(b + 1, b + 1 + r, j) - b - 1;
                if (b[kj] < j)
                    kj++;
                if (kj < i)
                {
                    pow_(kj - 1, i - kj);
                }
                else
                {
                    break;
                }
                //			cout << '!' << i << ' ' << cnt << '\n';
            }
            //		cout << '1' << ' ' << cnt << '\n';
            cnt *= pow2(n - r - 1);
            cnt %= Mod;
            if (cnt == 0)
            {
                cnt += pow2(n - r - 1);
                cnt %= Mod;
            }
            //		cout << '2' << ' ' << cnt << '\n';
            cnt += pow2(n - 1);
            cnt %= Mod;
            cout << cnt << '\n';
            continue;
        }
        for (int i=1;i<=n;i++){
        	cin >> s[i].x;
        	c[i]=s[i].x;
        	mpid[s[i].x]=i;
        	s[i].id=i;
		}
		sort(b+1,b+1+n,cmpb);
		mj(1);
		cout << cnt << '\n';
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
