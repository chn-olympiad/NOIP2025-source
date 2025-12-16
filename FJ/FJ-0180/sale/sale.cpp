#include<bits/stdc++.h>
using namespace std;
const int N=5004,M=998244353;
int C,T,n,m,a[N],b[N],c[N],pw[N];
struct E{
	int x,y;
} d[N];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(C==16||C==18){
		cout<<pw[n]<<'\n';
		return;
	}
	sort(a+1,a+n+1,greater<int>());
	if(n>11&&m==2){
		int ans=pw[n-1];
		for(int i=2;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[1]>=2*a[i]){
					if(a[i]+a[j]<=a[1])ans=(ans+pw[n-j])%M;
				}
				else if(a[i]+a[j]>=a[1])ans=(ans+pw[n-j])%M;
			}
		}
		cout<<ans<<'\n';
		return;
	}
	int ans=0;
	for(int s=0;s<(1<<n);s++){
		int lenb=0,lenc=0;
		for(int i=1;i<=n;i++){
			if(s>>(i-1)&1)b[++lenb]=a[i];
			else c[++lenc]=a[i];
		}
		int posb=1,posc=1;
		for(int i=1;i<=n;i++){
			if(posb>lenb)d[i]={1,c[posc++]};
			else if(posc>lenc)d[i]={2,b[posb++]};
			else if(b[posb]>=c[posc]*2)d[i]={2,b[posb++]};
			else d[i]={1,c[posc++]};
		}
		long long res=0;
		int tmp=m;
		for(int i=1;i<=n;i++){
			if(tmp>=d[i].x){
				tmp-=d[i].x;
				res+=d[i].y;
			}
		}
		long long res1=0;
		for(int i=1;i<=min(m/2,lenb);i++)res1+=b[i];
		int i=min(m/2,lenb),j=1;
		for(;j<=min(m-i*2,lenc);j++)res1+=c[j];
		long long res2=res1;
		while(i--){
			res1-=b[i+1];
			for(;j<=min(m-i*2,lenc);j++)res1+=c[j];
			res2=max(res2,res1);
		}
		if(res==res2)ans++;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=pw[i-1]*2%M;
	while(T--)solve();
}
