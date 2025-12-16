#include<bits/stdc++.h>
using namespace std;
#define int long long
#define P pair<int,int>
#define fi first
#define se second
#define pb push_back
#define siz(a) ((int)a.size())
#define all(a) a.begin(),a.end()
#define nil __attribute__((noinline))
#define lsn (u<<1)
#define rsn (u<<1|1)
#define mid ((l+r)>>1)
#define ull unsigned long long
void cn(int &x,int y){
    x=min(x,y);
}
void cm(int &x,int y){
    x=max(x,y);
}
bool stm;
const int inf=1e18;
const int N=5e4+10;
int n,a[N],q,k,s[N];
int L[N],R[N],ans[N];
vector<int> cl;
inline int val(int x){
	return s[x+k-1]-s[x-1];
}
void output(int a[]){
	ull ans=0;
	for(int i=1;i<=n;i++){
//		cerr<<a[i]<<' ';
		ans^=(ull)(i)*((ull)a[i]);
	}
	//cerr<<'\n';
	cout<<ans<<'\n';
}
namespace sub1{
	int h[2*N],l,r;
	void calc(){
		l=1;r=0;
		for(int i=1;i<=n;i++){
			ans[i]=-inf;
			if(i+k-1<=n){
				while(l<=r&&val(h[r])<=val(i))r--;
				h[++r]=i;
			}
			while(l<=r&&i-h[l]>=k)l++;
			if(l<=r){
				cm(ans[i],val(h[l]));
//				cerr<<k<<' '<<val(h[l])<<'\n';
			}
		}
	}
	void solve(){
		for(int i=1;i<=q;i++){
			k=L[i];calc();
			output(ans);
		}
	}
}
namespace sub2{
	const int B=32;
	int h[2*N],l,r;
	int p[B+3][N];
	
	struct DS{
		int v[B+3][6];//5
		int ask(int x,int y){
			int t=__lg(y-x+1);
			return max(v[x][t],v[y-(1<<t)+1][t]);
		}
		void bd(int id){
			for(int i=1;i<=B;i++)v[i][0]=p[i][id];
			for(int j=1;j<=5;j++){
				for(int i=1;i+(1<<j)-1<=B;i++){
					v[i][j]=max(v[i][j-1],v[i+(1<<j-1)][j-1]);
				}	
			}		
		}
	}d[N];
	void calc(int ans[]){
		l=1;r=0;
		for(int i=1;i<=n;i++){
			ans[i]=-inf;
			if(i+k-1<=n){
				while(l<=r&&val(h[r])<=val(i))r--;
				h[++r]=i;
			}
			while(l<=r&&i-h[l]>=k)l++;
			if(l<=r){
				cm(ans[i],val(h[l]));
//				cerr<<k<<' '<<val(h[l])<<'\n';
			}
		}
	}
	void solve(){
		for(int i=1;i<=32;i++){
			k=i;calc(p[i]);
		}
		for(int i=1;i<=n;i++)d[i].bd(i);
		for(int t=1;t<=q;t++){
			for(int j=1;j<=n;j++){
				ans[j]=d[j].ask(L[t],R[t]);
			}
			output(ans);
		}
	}
}
namespace sub3{
	const int B=32;
	int h[2*N],l,r;
	int aa[N];
	void calc(int ans[]){
		l=1;r=0;
		for(int i=1;i<=n;i++){
			ans[i]=-inf;
			if(i+k-1<=n){
				while(l<=r&&val(h[r])<=val(i))r--;
				h[++r]=i;
			}
			while(l<=r&&i-h[l]>=k)l++;
			if(l<=r){
				cm(ans[i],val(h[l]));
//				cerr<<k<<' '<<val(h[l])<<'\n';
			}
		}
	}
	void solve(){
//		for(int i=1;i<=32;i++){
//			k=i;calc(p[i]);
//		}
//		for(int i=1;i<=n;i++)d[i].bd(i);
		for(int t=1;t<=q;t++){
			for(int j=1;j<=n;j++)aa[j]=-inf;
			for(int j=L[t];j<=R[t];j++){
				k=j;calc(ans);
				for(int j=1;j<=n;j++)cm(aa[j],ans[j]);
			}
//			for(int j=1;j<=n;j++){
//				ans[j]=d[j].ask(L[t],R[t]);
//			}
			output(aa);
		}
	}
}
//inf read fre long long
bool edm;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cerr<<&edm-&stm<<'\n';
    if(abs(&edm-&stm)>200000000)cerr<<"MLE!!!";
    int stc=clock();
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	bool f1=1;
	int mx=0;
	for(int i=1;i<=q;i++){
		cin>>L[i]>>R[i];
		cm(mx,R[i]);
		if(L[i]!=R[i])f1=0;
	}
	if(f1)sub1::solve();
	else if(mx<=32)sub2::solve();
	else {
		sub3::solve();
	}
    cerr<<'\n'<<clock()-stc;
    return 0;
}
