#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,a[N];
int q;
long long maxn[33][N],sum[N];
int fa[N];
struct node{
	int l,r;
	long long x;
}xx[N];
bool cmp(node a,node b){
	return a.x>b.x;
}
int find(int x){
	if(x==0)	return n+1;
	return (fa[x]==x)?x:fa[x]=find(fa[x]);
}
unsigned long long ans[33][33];
long long anss[N];
long long maxn2[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	if(n<=1000){
		cin>>q;
		int i;
		cin>>i;
		for(int j=1;j<=n-i+1;j++){
			xx[j].l=j,xx[j].r=j+i-1,xx[j].x=sum[j+i-1]-sum[j-1];
		}
		sort(xx+1,xx+n-i+2,cmp);
		for(int j=1;j<=n;j++){
			fa[j]=j;
		}
		fa[n+1]=n+1;
		for(int j=1;j<=n-i+1;j++){
			int now=xx[j].l;
			while(now<=xx[j].r){
				//if(i==2 && j==33165)	cout<<i<<" "<<j<<" "<<now<<endl;
				//if(i==2 && j==33165)	cout<<fa[now]<<" "<<find(now)<<endl;
				int y=find(now);
				if(y>xx[j].r)	break;
				if(now==y){
					maxn2[now]=xx[j].x;
					fa[now]=now+1;
					now++;
				}
				else{
					maxn2[y]=xx[j].x;
					fa[y]=y+1;
					now=y+1;
				}
			}
		}
		unsigned long long anstot=0;
		for(int z=1;z<=n;z++){
			unsigned long long now=z*maxn2[z];
			//if(i==1 && j==2)	cout<<i<<" "<<j<<" "<<now<<endl;
			anstot^=now;
		}
		cout<<anstot;
		return 0;
	}
	for(int i=1;i<=min(32,n);i++){
		//cout<<i<<endl;
		for(int j=1;j<=n-i+1;j++){
			xx[j].l=j,xx[j].r=j+i-1,xx[j].x=sum[j+i-1]-sum[j-1];
		}
		sort(xx+1,xx+n-i+2,cmp);
		for(int j=1;j<=n;j++){
			fa[j]=j;
		}
		fa[n+1]=n+1;
		for(int j=1;j<=n-i+1;j++){
			int now=xx[j].l;
			while(now<=xx[j].r){
				//if(i==2 && j==33165)	cout<<i<<" "<<j<<" "<<now<<endl;
				//if(i==2 && j==33165)	cout<<fa[now]<<" "<<find(now)<<endl;
				int y=find(now);
				if(y>xx[j].r)	break;
				if(now==y){
					maxn[i][now]=xx[j].x;
					fa[now]=now+1;
					now++;
				}
				else{
					maxn[i][y]=xx[j].x;
					fa[y]=y+1;
					now=y+1;
				}
			}
		}
	}
	/*for(int i=1;i<=n;i++){
		cout<<maxn[2][i]<<" ";
	}
	cout<<endl;*/
	for(int i=1;i<=32;i++){
		for(int z=1;z<=n;z++){
			anss[z]=LONG_LONG_MIN;
		}
		for(int j=i;j<=32;j++){
			for(int z=1;z<=n;z++){
				anss[z]=max(anss[z],maxn[j][z]);
			}
			unsigned long long anstot=0;
			for(int z=1;z<=n;z++){
				unsigned long long now=z*anss[z];
				//if(i==1 && j==2)	cout<<i<<" "<<j<<" "<<now<<endl;
				anstot^=now;
			}
			ans[i][j]=anstot;
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int ll,rr;
		cin>>ll>>rr;
		cout<<ans[ll][rr]<<"\n";
	}
	return 0;
}
