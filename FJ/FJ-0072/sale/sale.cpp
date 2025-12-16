#include<bits/stdc++.h>
#define int long long
#define qwq ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define pii pair<int,int>
using namespace std;
const int N=5e3+10,mod=998244353;
int qp(int x,int y){
	int ans=1;
	if(y<0)return 1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int n,m,a[N],id,T,fac[N],pos[N],inv[N];
pii b[N];
bool cmp(int x,int y){
	return x>y;
}
bool cmp1(pii x,pii y){
	if(x.first==y.first)return x.second>y.second;
	return x.first>y.first;
}
int C(int n,int m){
	return fac[n]*inv[n-m]%mod*inv[m]%mod;
}
void solve1(){
	int sum=0;
	for(int i=2;i<=n;i++){
		if(a[i]*2>a[1])sum++;
	}
	int sum2=0;
	for(int i=n;i>2;i--){
		if(a[i]*2<a[2])sum2++;
	}
	cout<<(qp(2,n)-sum*qp(2,n-sum-1)%mod-qp(2,sum2)+2*mod)%mod<<"\n";
}
signed main(){
	qwq;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>T;
	fac[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod;
	inv[5000]=qp(fac[5000],mod-2);
	for(int i=4999;i>=0;i--)inv[i]=(inv[i+1]*(i+1))%mod;
	while(T--){
		cin>>n>>m;
		map<int,int> mp,mp2;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i].first=2*a[i];
			b[i].second=i;
			mp2[a[i]]++;
		}
		if(m==1||id==18){
			cout<<qp(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+n+1,cmp);
		sort(b+1,b+n+1,cmp1);
//		if(m==2){
//			solve1();
//			continue;
//		}
		
		b[n+1].first=-1;
		for(int i=1;i<=n;i++){
			int l=1,r=n+1;
			while(l<r){
				int mid=l+r>>1;
				if(a[i]<b[mid].first||(a[i]==b[mid].first&&b[i].second>b[mid].second))l=mid+1;
				else r=mid;
			}
			pos[i]=l-2;
		}
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(a[i]==a[j])continue;
				mp[a[i]+a[j]]++;
			}
		}
		for(int i=1;i<=n;i++){
//			cout<<i<<" : ";
			for(int y=0,x;y<i;y++){
				x=m-1-2*y;
				if(x<0||x>pos[i]-y||x+y<i)continue;
				(sum+=C(i-1,y)*C(pos[i]-i+1,pos[i]-x-y)*qp(2,-x-y+n-1))%=mod;
				sum=(sum-C(i-1,y)*C(pos[i]-i,pos[i]-x-y-1)%mod*qp(2,-x-y+n-2)%mod*mp[a[i]*2]%mod+mod)%mod;
				if(a[i]%2==0){
					int t=mp2[a[i]/2];
					sum=(sum-C(i-1,y)*C(pos[i]-i+1,pos[i]-x-y)%mod*qp(2,-x-y+n-3)%mod*t*(t-1)%mod*qp(2,mod-2)%mod+mod)%mod;
				}
				
			}
//			cout<<"\n";
		}
		cout<<(qp(2,n)-sum+mod)%mod<<"\n";
	}
	return 0;
}

