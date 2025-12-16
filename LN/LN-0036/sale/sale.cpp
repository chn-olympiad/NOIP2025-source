#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int a[5010];
int fac[5020];
int w[5010];
int vis[5020];
struct node{
	double val;
	int id;
}fg[5010];
bool cmp(node x,node y){
	if(x.val==y.val){
		if(a[x.id]==a[y.id]) return a[x.id]<a[y.id];
		return a[x.id]>a[y.id];
	}
	return x.val>y.val;
}
bool cmp3(int x,int y){
	return x>y;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	fac[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*2;
		fac[i]%=mod;
	}
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		int m1=m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c>=1 and c<=5){//done
			int ans=0;
			int tot1=0,maxx=0;
			for(int i=0;i<(1<<n);i++){
				m=m1;
				for(int j=1;j<=n;j++){
					if(i&fac[j-1]) w[j]=2;
					else w[j]=1;
				}
				//cout<<" ";
				for(int j=1;j<=n;j++) fg[j].val=(1.0*a[j])/(1.0*w[j]),fg[j].id=j;
				sort(fg+1,fg+n+1,cmp);
				for(int j=1;j<=n;j++){
					if(m>=w[fg[j].id]) tot1+=a[fg[j].id],m-=w[fg[j].id],vis[fg[j].id]++;
				}
				bool flag1=false,flag2=false,flag3=false;
				int maxx1=0,maxx2=0,maxx3=0;
				for(int j=1;j<=n;j++){
					if(vis[fg[j].id]==0 and w[fg[j].id]==2){
						maxx1=a[fg[j].id];
						flag1=true;
						break;
					}
				}
				for(int j=n;j>=1;j--){
					if(vis[fg[j].id]!=0 and w[fg[j].id]==1 and flag2==true and flag3==false){
						maxx3=a[fg[j].id]+maxx2;
						flag3=true;
					}
					if(vis[fg[j].id]!=0 and w[fg[j].id]==1 and flag2==false){
						maxx2+=a[fg[j].id];
						flag2=true;
					}
				}
				//cout<<maxx1<<" "<<maxx2<<" "<<maxx3<<'\n';
				if(maxx1>maxx2 and m==1 and maxx2!=0 or maxx1>maxx3 and (m==0 or m==1) and maxx3!=0) ans-=0;
				else ans++;
				for(int j=1;j<=n;j++) vis[j]=0;
			}
			cout<<ans<<'\n';
		}
		else if(c>=7 and c<=9 or c>=14 and c<=15){
			sort(a+1,a+n+1,cmp3);
			int maxx=0,maxval=0,ans=1;
			for(int i=1;i<=n;i++){
				ans*=2;
				ans%=mod;
			}
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1] and a[i]*2>a[1]) ans-=fac[n-3],ans+=mod,ans%=mod;
				}
			}
			cout<<ans<<'\n';
		}
		else if(c==16){//done
			int yu=1;
			for(int i=1;i<=n;i++){
				yu*=2;
				yu%=mod;
			}
			cout<<yu<<'\n';
		}
		else if(c==17){//done
			sort(a+1,a+n+1);
			int yu=1;
			for(int i=1;i<=n;i++){
				yu*=2;
				yu%=mod;
			}
			if(2*a[1]<a[2] or a[1]==a[2]) cout<<yu<<'\n';
			else{
				yu+=mod;
				yu--;
				yu%=mod;
				cout<<yu<<'\n';
			}
		}
		else if(c==18){
			int yu=1;
			for(int i=1;i<n;i++){
				yu*=2;
				yu%=mod;
			}
			cout<<yu<<'\n';
		}
	}
	return 0;
}//28