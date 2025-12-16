#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int a[5010],q[5010],b[5010],n,m,ans=0,M;
struct node{
	int x,v,is;
}c[5010];
struct node1{
	int x,v;
}d[5010];
bool cm(node1 a1,node1 a2){
	if(a1.v==a2.v){
		return a1.x<a2.x;
	}
	return a1.v>a2.v;
}
bool cmp(node a1,node a2){
	if(a1.v==a2.v){
		if(a1.is==a2.is){
			return a1.x<a2.x;
		}
		return a1.is>a2.is;
	}
	return a1.v>a2.v;
}
void init(){
	q[0]=1;
	for(int i=1;i<=5000;i++){
		q[i]=q[i-1]*2%mod;
	}
	return;
}
void dfs(int d){
	if(d==n+1){
		for(int i=1;i<=n;i++){
			if(b[i]==1){
				c[i]={i,a[i]*2,1};
			}else{
				c[i]={i,a[i],2};
			}
		}
		sort(c+1,c+n+1,cmp);
		int ma=0,ma2=0;
		m=M;
		for(int i=1;i<=n;i++){
			if(m>=c[i].is){
				m-=c[i].is;
			}else{
				if(m==0){
					break;
				}else{
					ma2=0;
					for(int j=i+1;j<=n;j++){
						if(c[j].is==1){
							ma2=c[j].v;
							break;
						}
					}
					if(ma+ma2>=c[i].v*2||ma==0){
						break;
					}else{
						ans++;
						return;
					}
				}
				break;
			}
			if(c[i].is==1){
				ma=c[i].v;
			}
		}
		return;
	}
	b[d]=1;
	dfs(d+1);
	b[d]=2;
	dfs(d+1);
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	init();
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,x;
	cin>>c>>t;
	while(t--){
		cin>>n>>M;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18||c==16){
			cout<<q[n]<<"\n";
		}else if(c<=5){
			ans=0;
			dfs(1);
			cout<<q[n]-ans<<"\n";
		}else if(M==2){
			int ma=0,ma2=0,ma3=0;
			for(int i=1;i<=n;i++){
				d[i]={i,a[i]};
			}
			ans=q[n];
			sort(d+1,d+n+1,cm);
			if(n<3){
				cout<<ans<<"\n";
				continue;
			}
			sort(a+1,a+n+1);
			//cout<<d[1].v<<" "<<d[2].v<<" "<<d[3].v<<"\n";
			for(int k=2;k<=n;k++){
				if(d[1].v>d[k].v&&(d[1].v<d[k].v*2||(d[1].v==d[k].v*2&&d[1].x>d[k].x))){
					x=lower_bound(a+1,a+n+1,d[1].v-d[k].v)-a;
					//cout<<k<<" "<<x<<"\n";
					ans=(ans+mod-q[x-1])%mod;
//					for(int j=k+1;j<=n;j++){
//							if(d[1].v>d[k].v+d[j].v){
//								//cout<<j<<" "<<d[j].v<<"\n";
//							}
//						}
//						ans=(ans+mod-1)%mod;
//					}
				}
			}
			
			cout<<ans<<"\n";
		}
	}
	return 0;
}
