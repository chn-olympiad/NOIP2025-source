#include <bits/stdc++.h>
using namespace std;
const int N = 114514;
#define pii pair<int,int> 
#define fi first
#define se second
#define ll long long
#define pll pair<ll,ll>
#define ull unsigned long long
#define F(i,a,b) for(int i=(a);i<=(b);i++) 
#define R(i,a,b) for(int i=(a);i>=(b);i--)
#define vi vector<int>
#define vl vector<ll>
 
#define f(x) t[x].f
#define ls(x) t[x].ch[0]
#define rs(x) t[x].ch[1] 
const int mo = 998244353;
int c,t,n,mm;
ll a[N],vv,m,ans_v,ans,p[N];
pll v[N];
bool cmp(pll l,pll r) {
	if(l.fi==r.fi) return l.se>r.se; 
	return l.fi>r.fi;
}
void op1() {
	scanf("%d%d",&n,&m);mm=m;
	ans=0;
//	cout<<1;
	for(int i=1;i<=n;i++) scanf("%d",&a[i]),a[i]<<=1;
	for(int i=0;i<(1<<n);i++) {
//		cout<<i<<endl;
		vv=0;
		m=mm;
		ll llst=0,lst=0,lst2=0;
		F(j,1,n) v[j].fi=a[j];
		for(int j=1;j<=n;j++) if(((i>>(j-1))&1)) v[j].se=1; else v[j].se=2,v[j].fi>>=1;
		sort(v+1,v+1+n,cmp);
		F(j,1,n) {
			if(m>=v[j].se) { 
				m-=v[j].se;
				vv+=v[j].fi*v[j].se;
				if(v[j].se==1) llst=lst,lst=v[j].fi;
			}else if(!lst2&&v[j].se==2) lst2=v[j].fi*2;
		}  
		if(!lst) ans++;//cout<<i<<" YES "<<endl;
		else if(m!=0&&vv>vv-lst+lst2) ans++;//,cout<<i<<" YES "<<endl;
		else if(llst&&vv>vv-lst-llst+lst2) ans++;//,cout<<i<<" YES "<<endl;
		else if(!llst&&lst>lst2) ans++;//,cout<<i<<" YES "<<endl;
		else if(llst==0&&m==0) ans++;//,cout<<i<<" YES "<<endl; 
	}
	printf("%d\n",ans);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c<=5) while(t--) op1();
	if(c==18) {
		while(t--) {
			ans=1;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i]),(ans*=2)%=mo;
			printf("%d\n",ans);
		}
	}
    return 0 ;
}

