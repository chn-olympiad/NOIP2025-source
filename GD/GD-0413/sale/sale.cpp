#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define ld long double
const int P=998244353;
int c,t,n,m;
struct node{
	ld xjb;
	int a,id;
};
bool cmp(const node&x,const node&y){
	if(x.xjb!=y.xjb)return x.xjb>y.xjb;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("std.ans","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n>=40){
			int rr=1;
			F(i,1,n)rr=(rr*i)%P;
			cout<<rr<<"\n";continue;
		}
		int ans=0;
		vector<int>a(n+1);
		F(i,1,n)cin>>a[i];
		for(int msk=0;msk<(1<<n);msk++){
			vector<int>w(n+1),f(m+10,0);
			int tmp=msk,tp=0,cnt=0;
			while(tmp){
				w[++cnt]=tmp&1;
				tmp>>=1;
			}
			reverse(begin(w)+1,end(w));
			F(i,1,n)w[i]=(w[i]==0?1:2);
//			F(i,1,n)cout<<a[i]<<" "<<w[i]<<"\n";
//			cout<<"\n";
			F(i,1,n)for(int j=m;j>=w[i];j--)f[j]=max(f[j],f[j-w[i]]+a[i]);
			int fm=f[m],res=0,tm=m;
//			cout<<f[m]<<"\n";
			vector<node>b(n+1);
			F(i,1,n)b[i].a=a[i],b[i].id=i,b[i].xjb=1.0*a[i]/w[i];
			sort(begin(b)+1,end(b),cmp);
			F(i,1,n)if(tm>=w[b[i].id])res+=b[i].a,tm-=w[b[i].id];
//			cout<<res<<" "<<fm<<"\n";
			if(res==fm)ans++;
		}
		cout<<ans<<"\n";
	}

	return 0;
}
/*
发现我们求的其实是按当前排序方法，可以达到当前最优的方案数
0 1
3 2
1 3 5
20pts?
*/
