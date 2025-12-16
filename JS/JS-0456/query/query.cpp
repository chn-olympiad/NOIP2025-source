#include<bits/stdc++.h>
using namespace std;
const long long N = 1e4 + 5;
struct node
{
    long long sum,l,r;
    node(int _sum = 0,int _l = 0,int _r = 0) 
    {sum = _sum,l = _l,r = _r;}
}b[N * N];
long long n,a[N],sum[N],q,L,R,cnt,ans[N];
unsigned long long ans1;
bool cmp(node a,node b) {return a.sum < b.sum;}
int main() 
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> n;
    for (int i = 1;i <= n;i++) 
    {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    for (int i = 1;i <= n;i++) 
    {
        b[++cnt] = node(a[i],i,i);
        for (int j = i + 1;j <= n;j++) 
        {
            cnt++;
            b[cnt] = node(b[cnt - 1].sum + a[j],i,j);
        }
    }
    sort(b + 1,b + 1 + cnt,cmp);
    cin >> q;
    for (int i = 1;i <= q;i++) 
    {
        memset(ans,0xff,sizeof(ans));
        ans1 = 0;
        cin >> L >> R;
        for (int j = 1;j <= cnt;j++) 
            if (b[j].r - b[j].l + 1 >= L && b[j].r - b[j].l + 1 <= R) 
                ans[i] = max(ans[i],b[i].sum);
        for (int j = 1;j <= n;j++) ans1 ^= (unsigned long long)ans[i] * i;
        cout << ans1 << endl;
    }
    return 0;
}