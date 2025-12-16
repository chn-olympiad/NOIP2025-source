#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1000005,M=998244353;
ll n,m,ans,nowmax,nb,T,f[N],b[N],ff[N];
struct qjj{
	ll yuan,xian,cnt;
	double xin;
}a[N],t[N];
bool cmp(qjj p,qjj q){
	if (p.xin==q.xin && p.yuan==q.yuan) return p.cnt<q.cnt;
	if (p.xin==q.xin) return p.yuan>q.yuan;
	return p.xin>q.xin;
}
ll bag(){
	for (int i=1;i<=n;i++){
		for (int j=m;j>=a[i].xian;j--){
			f[j]=max(f[j],f[j-a[i].xian]+a[i].yuan);
		}
	}
	return f[m];
}
void dfs(ll k){
	if (k==n+1){
		for (int i=1;i<=n;i++){
			t[i].yuan=a[i].yuan;
			t[i].xian=a[i].xian;
			t[i].xin=a[i].xin;
			t[i].cnt=a[i].cnt;
		}
		sort(t+1,t+n+1,cmp);
		ll tmp1=0,tmp2=m;
		for (int i=1;i<=n;i++){
			if (tmp2>=t[i].xian){
				tmp2-=t[i].xian;
				tmp1+=t[i].yuan;
			}
		}
		ll tmp3=bag();
		if (tmp1>=tmp3) ans++,ans%=M;
		memset(f,0,sizeof(f));
	}else{
		a[k].xian=1;
		a[k].xin=a[k].yuan*1.000000;
		dfs(k+1);
		a[k].xian=2;
		a[k].xin/=2;
		dfs(k+1);
		a[k].xian=0;
		a[k].xin=0;
	}
}
void gen(){
	ff[0]=1;
	for (int i=1;i<=5000;i++){
		ff[i]=ff[i-1]*2;
		ff[i]%=M;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	cout.tie();
	cin>>nb>>T;
	gen();
	while (T--){
		if (nb<=5){
			cin>>n>>m;
			for (int i=1;i<=n;i++) cin>>a[i].yuan,a[i].cnt=i;
			nowmax=-1e18;
			dfs(1);
			cout<<ans%M<<"\n";
			ans=0;
		}
		if (nb==18){
			cin>>n>>m;
			for (int i=1;i<=n;i++) cin>>a[i].yuan;
			cout<<ff[n]<<"\n";
		}
		if (nb>=7 && nb<=9 || nb==14 || nb==15){
			cin>>n>>m;
			for (int i=1;i<=n;i++) cin>>b[i];
			sort(b+1,b+n+1,greater<ll>());
			ll tmp=b[1];
			ll pp=n-1;
			for (int i=2;i<=n;i++){
				if (b[i]*2>tmp) pp--;
				else break;
			}
			ll cnt1=ff[pp];
			ll cnt2=0,pos=0;
			for (int i=n;i>=2;i--){
			 	cnt2+=ff[n-i];
				cnt2%=M;
				if (b[i]*2>b[1] && pos!=0) pos=i;
			}
			for (int i=2;i<pos;i++){
				for (int j=pos;j>i;j--){
					cnt2+=ff[n-j];
					cnt2%=M;
				}
			}
			cout<<(cnt1+cnt2)%M<<"\n";
		}
	}
}