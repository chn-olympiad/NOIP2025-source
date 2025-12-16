#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define m_p make_pair
#define fi first
#define se second
#define pii pair<int,int>
#define p_b push_back
#define mid ((l+r)>>1)
#define ls k<<1
#define rs k<<1|1
#define lowbit(x) (x&(-x))
#define popcount __builtin_popcont
#define gcd __gcd
using namespace std;

int rd(){
	int x=0,f=1;char ch=getchar();
	for(;ch<'0'||ch>'9';ch=getchar()) if(ch=='-') f*=-1;
	for(;ch>='0'&&ch<='9';ch=getchar())x=x*10+(ch-'0');
	return x*f;
}
const int N=1e5+5,INF=0x3f3f3f3f3f3f3f3f;
int n,m,a[N];
signed main(){
    freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    n=rd(),m=rd();
    int mn=INF;
    for(int i=1;i<=n;i++){
        int x=rd(),y=rd();
        mn=min(mn,x+y);
        a[i]=x;
    }
    sort(a+1,a+1+n);
    int ans=0;
    for(int i=0,s=0;i<=n;i++){
        s+=a[i];
        if(s>m) break;
        ans=max(ans,i+(m-s)/mn*2ll);
    } 
    printf("%lld\n",ans);
	return 0;
}
