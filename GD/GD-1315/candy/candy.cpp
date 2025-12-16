#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10,inf=1e9+10;
int v[N][2],a[N];
bool cmp(int x,int y){return v[x][1]<v[y][1];}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)for(int j=1;j>=0;j--)scanf("%lld",&v[i][j]);
	int id,sum=inf;
	for(int i=1;i<=n;i++){
		if(v[i][0]+v[i][1]<sum)sum=v[i][0]+v[i][1],id=i;
		else if(v[i][0]+v[i][1]==sum){
			if(v[i][0]<v[id][0])id=i;
		}
	}
	for(int i=1;i<=n;i++)a[i]=i;
	sort(a+1,a+n+1,cmp);
	int ans=0;bool flag=0;
	ans+=2*(m/sum);m%=sum;
	for(int i=1;i<=n;i++)if(i!=id){
		if(m>=v[i][1])m-=v[i][1],ans++;
		else if(v[i][1]<v[id][flag]){
			m+=v[id][flag];m-=v[i][1];
			flag=1-flag;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
