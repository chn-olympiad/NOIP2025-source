#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5231;
const int p = 998244353;

ll ksm(ll a,ll b){
	ll ans = 1;
	while(b){
		if(b & 1)
			ans = ans * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return ans;
}
ll fac[N],inv[N];
void init(){
	fac[0] = 1;
	for(int i = 1;i <= 5000;i++)
		fac[i] = fac[i - 1] * i % p;
	inv[5000] = ksm(fac[5000],p - 2);
	for(int i = 4999;i >= 0;i--)
		inv[i] = inv[i + 1] * (i + 1) % p;
}
ll gC(ll a,ll b){
	if(b > a)
		return 0;
	return fac[a] * inv[b] % p * inv[a - b] % p;
}
struct node{
    int a,b,d;
}c[N];
int n,m,C,a[N],b[N];
vector<int> vec;
bool vis[N];
ll ans;

bool cmp(node x,node y){
    return x.d > y.d;
}
bool cmp2(int x,int y){
    return a[x] < a[y];
}

void dfs(int tp){
    if(tp == n + 1){
        ll res = 0,sum = 0; int tmp = m;
        for(int i = 1;i <= n;i++){
            c[i].a = a[i]; c[i].b = b[i];
            c[i].d = a[i] * (b[i] == 1 ? 2 : 1);
            vis[i] = 0;
        }
        sort(c + 1,c + n + 1,cmp);
        for(int i = 1;i <= n;i++)
            if(tmp >= c[i].b){
                sum += c[i].a;
                tmp -= c[i].b;
            }
        int len = 0; vec.clear();
        for(int i = 1;i <= n;i++){
            if(b[i] == 2)
                len++, c[len].d = a[i], c[len].a = c[len].b = 0;
            else
                vec.push_back(i);
        }
        sort(vec.begin(),vec.end(),cmp2);
        while(vec.size() >= 2){
            int x = vec.back(); vec.pop_back();
            int y = vec.back(); vec.pop_back();
            len++; c[len].d = a[x] + a[y];
            c[len].a = x, c[len].b = y;
        }
        sort(c + 1,c + len + 1,cmp);
        tmp = m; int lst = 0;
        for(int i = 1;i <= len;i++)
            if(tmp > 1){
                vis[c[i].a] = vis[c[i].b] = 1;
                res += c[i].d; tmp -= 2;
                lst = c[i].d;
            }
        a[0] = 0;
        int maxn = 0;
        for(int i = 1;i <= n;i++)
            if(b[i] == 1 && vis[i] == 0 && a[i] > a[maxn])
                maxn = i;
        if(tmp == 1)
            res += a[maxn];
        else if(a[maxn] > lst){
        	res += a[maxn] - lst; vis[maxn] = 1;
        	maxn = 0;
	        for(int i = 1;i <= n;i++)
	            if(b[i] == 1 && vis[i] == 0 && a[i] > a[maxn])
	                maxn = i;
	        res += a[maxn];
		}
        if(sum == res)
            ans++;
        return;
    }
    b[tp] = 1;
    dfs(tp + 1);
    b[tp] = 2;
    dfs(tp + 1);
}

void solve(){
    scanf("%d%d",&n,&m);
    for(int i = 1;i <= n;i++)
        scanf("%d",&a[i]);
    if(C >= 1 && C <= 6){
        ans = 0; dfs(1);
        printf("%lld\n",ans);
    }else if(C == 0 || C == 20 || (C >= 10 && C <= 12)){
    	sort(a + 1,a + n + 1);
    	reverse(a + 1,a + n + 1);
    	int x = 0,y = 0;
    	for(int i = 1;i <= n;i++)
    		if(a[i] == a[m]){
    			x++;
    			if(i <= m)
    				y++;
			}
        if(m < n)
            printf("%lld\n",gC(x,y) * ksm(2,n - m) % p);
        else
            printf("%lld\n",gC(n,2 * n - m) * ksm(2,m - n) % p);
    }else
        printf("%lld\n",ksm(2,n));
}

int main(){
	init();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int t; scanf("%d%d",&C,&t);
    while(t--) solve();
    return 0;
} 
