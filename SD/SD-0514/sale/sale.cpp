#include<bits/stdc++.h>
#define N 50010
#define mod 998244353
#define f first
#define s second
using namespace std;
long long mx=0,ans=0,a[N];
pair<long,long>e[N],t[N];
bool cmp(pair<long,long> a,pair<long,long> b){
	int tmp1=a.s,tmp2=b.s;
	if(a.f*2/tmp1==b.f*2/tmp2)return a.f>b.f;
	return a.f*2/tmp1>b.f*2/tmp2;
}
int n,m;
void Find(int x,long long num,long long sum){
	if(x>n||num<1){
		mx=max(sum,mx);
		return ;
	}
	if(t[x].s<=num)Find(x+1,num-t[x].s,sum+t[x].f);
	Find(x+1,num,sum);
}
void dfs(int x){
	if(x>n){
		long long res=0;
		for(int i =1;i<=n;i++)e[i]=t[i];
		sort(e+1,e+1+n,cmp);
		int tmp=m;
	//	for(int i =1;i<=n;i++)cout<<t[i].f<<" "<<t[i].s<<" ";
	//	cout<<"awa\n";
		for(int i =1;i<=n;i++){
			if(e[i].s==1&&tmp>0)tmp--,res+=e[i].f;
			else if(tmp>1)tmp-=2,res+=e[i].f;
			if(tmp<1)break;
		}
		mx=0;
		Find(1,m,0);
	//	cout<<mx<<" "<<res<<endl;;
		if(res==mx)ans++;
		return ;
	}
	t[x]={a[x],1};
	dfs(x+1);
	t[x]={a[x],2};
	dfs(x+1);
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		if(n<=10){
			ans=0;
			for(int i =1;i<=n;i++){
				scanf("%d",a+i);
			}
			dfs(1);
			printf("%lld\n",ans);
		}
	}
	
}
/*
0 1
3 2
1 3 5
*/
