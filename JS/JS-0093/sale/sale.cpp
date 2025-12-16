#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5005;
const int mod=998244353;
int n,m;
int a[maxn];
int qp(int x,int k){
	int res=1;
	while(k){
		if(k&1)res=res*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
struct Subtask1{
	int f[maxn];
	void print(int s){
		for(int i=1;i<=n;i++){
			if(s&(1<<(i-1)))cout<<2<<" ";
			else cout<<1<<" ";
		}
		cout<<endl;
	}
	struct node{
		float avr;
		int val,id;	
		bool operator<(const node&x)const{
			if(avr==x.avr){
				if(val==x.val)return id<x.id;
				else return val>x.val;
			}
			else return avr>x.avr;
		}
	}b[maxn];
	void solve(){
		int res=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++){
				if(s&(1<<(i-1))){
					b[i].avr=1.0*a[i]/2;
					b[i].val=a[i],b[i].id=i;
				}
				else{
					b[i].avr=b[i].val=a[i];
					b[i].id=i;
				}
			}
			sort(b+1,b+n+1);
			int rem=m,ans=0;
			for(int i=1;i<=n;i++){
				if(rem>=b[i].val/b[i].avr){
					rem-=b[i].val/b[i].avr;
					ans+=b[i].val;
				}
			}
			for(int i=0;i<=m;i++)f[i]=0;
			for(int i=1;i<=n;i++)
				for(int j=m;j>=b[i].val/b[i].avr;j--)
					f[j]=max(f[j],f[j-(int)(b[i].val/b[i].avr)]+b[i].val);
			if(f[m]==ans){
				res++;
				//print(s);
			}
		}
		cout<<res<<endl;
	}
}sub1;
struct Subtask2{
	int qp(int x,int k){
		int res=1;
		while(k){
			if(k&1)res=res*x%mod;
			x=x*x%mod;
			k>>=1;
		}
		return res;
	}
	pair<int,int>b[maxn];
	unordered_map<int,int>mp;
	void solve(){
		int ans=0,mx=0;
		for(int i=1;i<=n;i++)b[i]={a[i],i},mp[a[i]]++;
		sort(b+1,b+n+1,greater<pair<int,int>>());
		for(int i=1;i<=n;i++)mx=max(mx,a[i]);
		int pos=0;
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(i==1){
					ans+=qp(2,n-1);
					break;
				}
				if(2*b[i].first<b[1].first)pos=i;
				else if(2*b[i].first==b[1].first&&b[i].second<b[1].second)pos=i+mp[b[i].first];
				else if(2*b[i].first==b[1].first&&b[i].second>b[1].second)pos=i;
				
				if(2*b[i].first>mx&&2*b[j].first>b[i+1].first&&b[i].first+b[j].first>=mx){
					ans+=qp(2,n-j);
				}
			}
		}
		ans+=qp(2,n-pos+1);
		cout<<ans<<endl;
	}
}sub2;
struct Subtask4{
	set<int>s;
	void solve(){
		sort(a+1,a+n+1);
		s.clear();
		for(int i=1;i<=n;i++)s.insert(a[i]);
		int mn=*s.begin(),cnt=0;
		for(int i=1;i<=n;i++)if(a[i]==mn)cnt++;
		int nxt=*next(s.begin());
		int ans=qp(2,n);
		if(cnt==1&&nxt<2*mn)ans=(ans-1+mod)%mod;
		cout<<ans<<endl;
	}
}sub4;
struct Subtask5{
	void solve(){
		cout<<qp(2,n)<<endl;
	}
}sub5;
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=10)sub1.solve();
	else if(m==2*n-2)sub4.solve();
	else if(m==2)sub2.solve();
	else sub5.solve();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}
