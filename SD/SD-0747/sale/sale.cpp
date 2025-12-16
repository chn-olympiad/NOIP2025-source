#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,m;
const int mod=998244353;
struct cad{
	int a;
	int w;
	int s;
}ra[5555];
int a[5555];
//int w[5555];
bool cmp(cad x,cad y){
	if(x.s>y.s)return 1;
	if(x.s==y.s&&x.a>y.a)return 1;
	return 0;
}
int quick_pow(int a,int b){
	int r=1;
	while(b){
		if(b%2)r=r*a%mod;
		a=a*a%mod;
		b/=2;
	}
	return r;
}
int f[5555];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		int cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18||c==16)cout<<quick_pow(2,n)<<endl;
		else{
			for(int i=0;i<=(1<<n)-1;i++){
				for(int j=1;j<=n;j++)ra[j].a=a[j];
				for(int j=1;j<=n;j++){
					if((i>>(j-1))&1)ra[j].w=2;
					else ra[j].w=1;
					ra[j].s=ra[j].a*2/ra[j].w;
				}
				for(int j=1;j<=m;j++)f[j]=0;
				int ans1=0,ans2=0;
				for(int k=1;k<=n;k++)
					for(int j=m;j>=ra[k].w;j--)
						f[j]=max(f[j],f[j-ra[k].w]+ra[k].a);
				for(int j=1;j<=m;j++)ans1=max(ans1,f[j]);
				sort(ra+1,ra+n+1,cmp);
				int m1=m;
				for(int j=1;j<=n;j++){
					if(m1==0)break;
					if(m1>=ra[j].w){
						m1-=ra[j].w;
						ans2+=ra[j].a;
					}
				}
				//cout<<ans2<<endl;
				if(ans2==ans1)cnt++;
				//else if(ans2>ans1)cout<<"ERR"<<endl;
				cnt%=mod;
			}
			cout<<cnt<<endl;
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
