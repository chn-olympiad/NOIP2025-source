#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod=998244353;
const int N=5005;
int a[N];
struct can{
	int x;
	int	org;
	int ind;
	bool operator < (const can c)const{
		if(x==c.x){
			if(org==c.org) return ind<c.ind;
			return org>c.org;
		}
		return x>c.x;
	}
}b[N<<1];
int f1[N];
int f2[N];
bool cmp(int a,int b){return a>b;}
int n,m;
bitset<N> s;
bool check(){
	int tm=m;
	int tot1=0;
	int cnt1=0;
	int cnt2=0;
	for(int i=1;i<=(n<<1);i++){
		if(b[i].x==b[i].org){
			if(s[b[i].ind]) continue;
			if(tm>0) tm--,tot1+=b[i].org;
			cnt1++;
			f1[cnt1]=b[i].org;
		}else{
			if(!s[b[i].ind]) continue;
			if(tm>=2) tm-=2,tot1+=b[i].org;
			cnt2++;
			f2[cnt2]=b[i].org;
		}
	}
	sort(f1+1,f1+cnt1+1,cmp);
	sort(f2+1,f2+cnt2+1,cmp);
	for(int i=1;i<=cnt1;i++){f1[i]+=f1[i-1];}
	for(int i=1;i<=cnt2;i++){f2[i]+=f2[i-1];} 
	int tot2=0;
	for(int i=0;i<=m;i++){
		tot2=max(tot2,f1[min(i,cnt1)]+f2[min((m-i)>>1,cnt2)]);
		if(tot2>tot1) return false;
	}
	return (tot1==tot2);
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		bool flagA=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			a[i]<<=1;
			if(i>1 and a[i]!=a[i-1]) flagA=false;
			b[2*i]={a[i],a[i],i};
			b[2*i-1]={a[i]>>1,a[i],i};
		}
		sort(a+1,a+n+1,cmp);
		sort(b+1,b+2*n+1);
		if(n<=20){
			int ans=0;
			for(int p=0;p<(1<<n);p++){
				for(int i=1;i<=n;i++){
					s[i]=(p>>(i-1))&1;
				}
				ans+=check();
			}
			cout<<ans<<"\n";
			continue;
		}
		if(flagA){
			int ans=1;
			while(n--){
				ans=(ans*2)%Mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2*n-1){
			int ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%Mod;
			for(int i=1;i<=n;i++){
				s[i]=1;
			}
			if(!check()){
				ans=(ans-1+Mod)%Mod;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2*n-2){
			int ans=1;
			for(int i=1;i<=n;i++) ans=(ans*2)%Mod;
			for(int i=0;i<=n;i++){
				for(int j=1;j<=n;j++){
					s[j]=(i!=j);
				}
				if(!check()){
					ans=(ans-1+Mod)%Mod;
				}
			}
			cout<<ans<<"\n";
			continue;
		}
	}
}
