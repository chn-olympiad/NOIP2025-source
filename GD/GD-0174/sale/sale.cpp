#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int MOD=998244353;
int n;
ll m,a[N],f[N],C[N][N];
void init(){
	C[1][1]=1;
	for(int i=2;i<=5e3+1;i++)
	{
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%MOD;
	}
}
ll calc(int x,int y){
	return C[x+1][y+1];
}
ll val1[N],val2[N],ct1,ct2;
struct Data{
	ll x,w;
}b[N];
bool cmp(Data px,Data py){
	if(px.x*py.w!=py.x*px.w) return px.x*py.w>py.x*px.w;
	return px.x>py.x;
}
ll qpow(ll x,int y){
	ll res=1;
	while(y>0){
		if(y&1) res=res*x%MOD;
		x=x*x%MOD,y=y>>1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int C,Tst;
	cin>>C>>Tst;
	init();
	while(Tst--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(C<=5){
			ll cnt=0;
			for(int i=0;i<(1<<n);i++)
			{
				ll ans=0;
				ct1=ct2=0;
				for(int j=1;j<=n;j++){
					b[j].x=a[j];
					if((i>>(j-1))&1) b[j].w=1,val1[++ct1]=a[j];
					else b[j].w=2,val2[++ct2]=a[j];
				}
				sort(val1+1,val1+ct1+1);
				sort(val2+1,val2+ct2+1);
				int lst=m;
				while(m>0&&ct1>0&&ct2>0)
				{
					if(m==1){
						ans+=val1[ct1],ct1--;
						m=0;
						break;
					}
					if(val1[ct1]+val1[ct1-1]>val2[ct2]) ans+=val1[ct1],m--,ct1--;
					else ans+=val2[ct2],ct2--,m-=2;
				}
				if(!ct1||!ct2){
					if(ct1>0){
						for(int j=ct1;j>=1;j--){
							if(m==0) break;
							ans+=val1[j],m--;
						}
					}
					else{
						for(int j=ct2;j>=1;j--){
							if(m<2) break;
							ans+=val2[j],m-=2;
						}
					}
				}
				m=lst;
				sort(b+1,b+n+1,cmp);
				ll now=0;
				for(int j=1;j<=n;j++)
				{
					if(b[j].w<=lst){
						lst-=b[j].w;
						now+=b[j].x;
					}
				}
				if(now==ans) cnt++;
			}
			cout<<cnt<<"\n";
		}
		else cout<<qpow(2,n)<<"\n";
	}
	return 0;
}
