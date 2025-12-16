#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
int n,m,a[N];
int rnd(int l,int r){
	return rand()%(r-l+1)+l;
}
int w[N],id[N];
int dp[20][40];
int res;
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			id[i]=i;
		}
		sort(id+1,id+1+n,[](int x,int y){
			if(a[x]*w[y]==a[y]*w[x]){
				return a[x]>a[y];
			}
			return a[x]*w[y]>a[y]*w[x];
		});
		int s=0,rest=m;
		bool mid=false;
		int lst=0,r=0,l=0;
		for(int i=1;i<=n;i++){
			int p=id[i];
			if(w[p]<=rest){
				rest-=w[p];
				s+=a[p];
				if(w[p]==1){
					if(!mid){
						lst=p;
					}else{
						r=p;
					}
				}
			}else{
				if(rest==1){
					if(!l){
						l=p;
					}
					mid=true;
				}
			}
		}
		memset(dp,-0x3f,sizeof(dp));
		dp[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
				if(j+w[i]<=m){
					dp[i][j+w[i]]=max(dp[i][j],dp[i-1][j]+a[i]);
				}
			}
		}
		int ans=0;
		for(int i=0;i<=m;i++){
			ans=max(ans,dp[n][i]);
		}
		if(ans==s){
			res++;
		}
//		cout<<((mid&&lst&&(a[r]+a[lst]<a[l]))^(ans==s));
//		if((mid&&&&)&&){
//			cout<<a[r]<<"+"<<a[lst]<<"<"<<a[l]<<" ";
//			cout<<"M="<<m<<"\n";
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<"/"<<w[i]<<" ";
//			}
//			cout<<"\n";
//			for(int i=1;i<=n;i++){
//				cout<<a[id[i]]<<"/"<<w[id[i]]<<" ";
//			}
//			cout<<"\n";
//			cout<<ans<<"!="<<s<<"\n";
//		}
//		if(ans!=s){
//			if(false){
//				cout<<a[r]<<"+"<<a[lst]<<"<"<<a[l]<<" ";
//				cout<<"M="<<m<<"\n";
//				for(int i=1;i<=n;i++){
//					cout<<a[i]<<"/"<<w[i]<<" ";
//				}
//				cout<<"\n";
//				for(int i=1;i<=n;i++){
//					cout<<a[id[i]]<<"/"<<w[id[i]]<<" ";
//				}
//				cout<<"\n";
//				cout<<ans<<"!="<<s<<"\n";
//			}
//		}
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return;
}
void solve(){
//	n=15,m=rnd(2,2*n-1);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
//		a[i]=rnd(1,100);
		cin>>a[i];
	}
	res=0;
	dfs(1);
	cout<<res<<"\n";
	return;
}
signed main(){
//	srand(time(0));
//	int T=300;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T;
	cin>>T>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
0 1
3 2
1 3 5
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,mod=998244353;
//bool st;
int pw[N<<1],C[N][N];
int t,T,n,m,a[N],as[N];
int now,b[N<<1];
int find(int x){
	int l=1,r=now;
	while(l<r){
		int mid=(l+r)>>1;
		if(b[mid]<x){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return l;
}
int calc(int x){
	if(m-1<x){
		return 0;
	}
	return C[x][m-1-x];
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=a[i];
		b[i+n]=a[i]*2;
	}
	sort(b+1,b+1+(n<<1));
	now=0;
	for(int i=1;i<=(n<<1);i++){
		if(b[i]==b[i-1]){
			continue;
		}
		b[++now]=b[i];
	}
	sort(a+1,a+1+n);
	reverse(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		a[i]=find(a[i]*2);
		as[i]=find(a[i]);
	}
	int ans=0;
	for(int L=1;L<=n;L++){
		int lp=0;
		while(as[lp+1]>=a[L]){
			lp++;
		}
		for(int m=lp+1;as[m]>=as[L]&&m<=L-1;m++){
			for(int R=n;a[R]<=as[m];R--){
				if(b[a[L]]+b[a[R]]<b[a[m]]){
					(ans+=1ll*calc(lp+L-1-m)*pw[n-R]%mod)%=mod;
				}
			}
		}
		int rp=L+1;
		for(int m=L+1;a[m]>=as[L]&&m<=n;m++){
			while(a[rp+1]>=as[m]){
				rp++;
			}
			for(int R=n;a[R]<=as[m];R--){
				if(b[a[L]]+b[a[R]]<b[a[m]]){
					(ans+=1ll*calc(L-1+rp-m)*pw[n-R]%mod)%=mod;
				}
			}
		}
	}
	cout<<((pw[n]-ans)%mod+mod)%mod<<"\n";
	return;
}
//bool ed;
signed main(){
	pw[0]=1;
	for(int i=1;i<N;i++){
		pw[i]=pw[i-1]*2ll%mod;
	}
	C[0][0]=1;
	for(int i=1;i<=n;i++){
		C[i][0]=1;
		for(int j=1;j<=n;j++){
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
		}
	}
//	cout<<((&ed)-(&st))/1024/1024;
	cin>>t>>T;
	while(T--){
		solve();
	}
	return 0;
}
*/