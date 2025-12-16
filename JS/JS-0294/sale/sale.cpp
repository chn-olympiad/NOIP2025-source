#include<bits/stdc++.h>
using namespace std;
const long long inf=998244353;
long long n,m;
int t;
int c;
long long ans1=0;
long long ans2=0;
long long anns=0;
struct node1{
	int v;
	int p;
	double c;
};

long long quick(long long base,long long x){
	long long ans=1;
	while(x>0){
		if(x&1) ans*=base;
		base*=base;
		ans%=inf;
		base%=inf;
		x>>=1;
	}
	return ans;
}

node1 a[5005];
node1 yu[5005];
int ano[5005];
int las[5005];
long long fans[5005][5005];
int maxn=0;
int cnt=0;
int fx=0;
bool cmp(node1 x,node1 y){
	if(x.c==y.c) return x.v>y.v;
	return x.c>y.c;
}

void find(int x,int w,int ans){
	if(w==0){
		maxn=max(maxn,ans);
		return;
	}
	if(w<0) return;
	if(x==n+1){
		maxn=max(maxn,ans);
		return;
	}
	find(x+1,w-a[x].p,ans+a[x].v);
	find(x+1,w,ans);
	return;
}

void f(){
	for(int i=1;i<=n;i++){
		a[i].v=yu[i].v;
		a[i].p=yu[i].p;
		a[i].c=(double)(a[i].v/a[i].p);
	}
	sort(a+1,a+n+1,cmp);
	
	int w=m;
	long long ans=0;
	for(int i=1;i<=n;i++){
		if(w==0) break;
		if(w>=a[i].p){
			w-=a[i].p;
			ans+=a[i].v;
		}
	}
	maxn=0;
	//cout<<999<<endl;
	find(1,m,0);
	if(maxn>ans){
		cnt++;
	//	for(int i=1;i<=n;i++){
	//		cout<<yu[i].p<<' ';
	//	}
	//	cout<<endl;
	}
	return;
}

void dfs(int x){
	if(x==n+1){
	//	cout<<x<<endl;
		f();
		return;
	}
	yu[x].p=1;
	dfs(x+1);
	yu[x].p=2;
	dfs(x+1);
	return;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c;
	cin>>t;
	if(c>3){
		for(int i=1;i<=5000;i++){
			fans[i][0]=1;
			for(int j=1;j<=5000;j++){
				fans[i][j]=(fans[i][j-1]*(i-j+1))%inf*quick(j,inf-2);
				fans[i][j]%=inf;
			}
	//		cout<<fans[i][i-1]<<endl;
		}
	}
	while(t--){
		cnt=0;
		ans1=0;
		maxn=0;
		anns=0;
		memset(a,0,sizeof(a));
		memset(yu,0,sizeof(yu));
		cin>>n>>m;
	//	cout<<999<<endl;
		for(int i=1;i<=n;i++){
			cin>>yu[i].v;
			ano[i]=yu[i].v;
		}
		if(c<=3){
			dfs(1);
			anns=quick(2,n)-cnt;
			if(anns<0) anns+=inf;
			cout<<anns<<endl;
		}
		sort(ano+1,ano+n+1);
		fx=1;
//		long long ans2=(long long)0;
		for(int i=1;i<=n;i++){
			while(fx<i){
				
			if(ano[i]<ano[fx]*2&&ano[i]>=ano[fx]){
				las[i]=fx;
				break;
			}
			else fx++;
		}
	//		cout<<las[i]<<endl;
			if(las[i]!=0){
				ans2=0;
				for(int j=1;j<=i-las[i];j++){
					ans2+=(fans[n-i][m-j]*fans[i-las[i]][j])%inf;
			//		cout<<fans[n-i][m-j]<<endl;
					ans2%=inf;
				}
				int fs=las[i]-1;
				while(ano[fs]>=ano[i]*2){
					fs--;
				}
				ans2*=quick(2,fs);
				ans2%=inf;
				ans1+=ans2;
				ans1%=inf;
			}
		}
		anns=quick(2,n)-ans1;
		if(anns<0) anns+=inf;
		cout<<anns<<endl;
	}
	return 0;
}

