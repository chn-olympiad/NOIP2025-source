#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb emplace_back
#define piii pair<int,pair<int,int>>
#define fi first
#define se second

const int N=50010,mod=998244353;

int n,a[N],q,l,r,mx[210][N],pr[N],mx1[3010][3010],st[N],id;

ull ans[1048];

vector<pii> e[N],p[N];

int lowbit(int x){
	return x&(-x);
} 

void add(int p,int l,int k){
	for(;p;p-=lowbit(p))
	mx[p][l]=max(mx[p][l],k);
}

int he(int p,int l){
	int m=-1e18;
	for(;p<=min(n,200ll);p+=lowbit(p))
	m=max(m,mx[p][l]);
	return m;
}

void add1(int p,int l,int k){
	for(;p;p-=lowbit(p))
	mx1[p][l]=max(mx1[p][l],k);
}

int he1(int p,int l){
	int m=-1e18;
	for(;p<=n;p+=lowbit(p))
	m=max(m,mx1[p][l]);
	return m;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)pr[i]=pr[i-1]+a[i];
	if(n<=3010){
		static int f[3010][3010],g[3010][3010];
		for(int j=1;j<=n;j++){
			for(int i=1;i<=n-j+1;i++){
				int k=i+j-1;
				f[j][i]=(pr[k]-pr[i-1]);
			}
			for(int i=n-j+2;i<=n;i++)
			f[j][i]=-1e18;
		}
		for(int j=1;j<=n;j++){
			id=0;l=1;
			for(int i=1;i<=n;i++){
				while(l<=id&&st[l]<=i-j)l++;
				while(l<=id&&f[j][st[id]]<=f[j][i])id--;
				st[++id]=i;
				g[j][i]=f[j][st[l]];
	//			cout<<g[j][i]<<" ";
			}
	//		cout<<"\n";
		}
		memset(mx1,-0x1f,sizeof mx1);
		cin>>q;
//		cerr<<111;
		for(int i=1;i<=q;i++){
			cin>>l>>r;
			e[r].pb(l,i);
		}
//		cerr<<111;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++)
			add1(i,j,g[i][j]);
			for(auto op:e[i]){
				int l=op.fi,id=op.se;
				ull num=0;
				for(int j=1;j<=n;j++){
	//				ans[id][j]=he(l,j);
					ull a1=j;ull a2=he1(l,j);
	//				cout<<a1<<" "<<a2<<endl;
					a1=a1*a2;
					num=num^a1;
				}
				ans[id]=num;
			}
		}
		for(int i=1;i<=q;i++)
		cout<<ans[i]<<"\n";
		return 0;
	}
	static int f[210][N],g[210][N],F[N],G[N];
	for(int j=1;j<=min(n,200ll);j++){
		for(int i=1;i<=n-j+1;i++){
			int k=i+j-1;
			f[j][i]=(pr[k]-pr[i-1]);
		}
		for(int i=n-j+2;i<=n;i++)
		f[j][i]=-1e18;
	}
	for(int j=1;j<=min(n,200ll);j++){
		id=0;l=1;
		for(int i=1;i<=n;i++){
			while(l<=id&&st[l]<=i-j)l++;
			while(l<=id&&f[j][st[id]]<=f[j][i])id--;
			st[++id]=i;
			g[j][i]=f[j][st[l]];
//			cout<<g[j][i]<<" ";
		}
//		cout<<"\n";
	}
	memset(mx,-0x1f,sizeof mx);
	
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		if(r<=min(n,200ll)){
			e[r].pb(l,i);
			continue;
		}
		if(l==r){
			for(int j=1;j<=n-l+1;j++){
				int k=j+l-1;
				F[j]=(pr[k]-pr[j-1]);
			}
			for(int j=n-l+2;j<=n;j++)
				F[j]=-1e18;
			id=0;int L=1;
			ull num=0;
			for(int j=1;j<=n;j++){
				while(L<=id&&st[L]<=j-l)L++;
				while(L<=id&&F[st[id]]<=F[j])id--;
				st[++id]=j;
				G[j]=F[st[L]];
				ull a1=j,a2=G[j];
				a1=a1*a2;
				num=num^a1;
	//			cout<<g[j][i]<<" ";
			}
			ans[i]=num;
//			cout<<num<<"\n";
			continue;
		}
//		if(l<=min(n,200ll)&&r>min(n,200ll)){
//			e[min(n,200ll)].pb(l,i);
//			p[r].pb(min(n,200ll)+1,i);
//			int l1=min(n,200ll)+1,mx=0;
//			for(int j=1;j<=l1;j++){
//				pp[j]=pp[j-1]+a[j];
//			}
//			id=0;st[++id]=j;
//			for(int j=l1+1;j<=r;j++){
//				pp[j]==pp[j-1]+a[j];
//				while(id&&pp[st[id]]<=pp[j])id--;
//				st[++id]=j;
//			}
//			int l=1; 
//			for(int j=1;j<=r;j++){
//				while(l<=id&&st[l]<j)l++;
//				ans[i][j]=pp[st[l]];
//			}
//			continue;
//		}
//		if(l>min(n,200ll)){
//			p[r].pb(l,i);
//		}
	}
	for(int i=1;i<=min(n,200ll);i++){
		for(int j=1;j<=n;j++)
		add(i,j,g[i][j]);
		for(auto op:e[i]){
			int l=op.fi,id=op.se;
			ull num=0;
			for(int j=1;j<=n;j++){
//				ans[id][j]=he(l,j);
				ull a1=j;ull a2=he(l,j);
//				cout<<a1<<" "<<a2<<endl;
				a1=a1*a2;
				num=num^a1;
			}
			ans[id]=num;
		}
	}
	for(int i=1;i<=q;i++)
	cout<<ans[i]<<"\n";
//		for(int i=1;i<=q;i++){
//		for(int j=1;j<=n;j++)
//		cout<<ans[i][j]<<" ";
//		cout<<"\n";
//	}
	return 0;
}
