#include<bits/stdc++.h>
using namespace std;
struct node{
	int a,w;
	double x;
}b[5005],c[5005];
pair<int,bool>sum[5005];
int cc,t,n,m,cnt,base[5005],mod=998244353,a[5005];
bool cmp(node a,node b){
	if(a.x!=b.x)return a.x>b.x;
	else if(a.a!=b.a)return a.a>b.a;
	else return 1;
}
bool cmp2(node a,node b){
	if(a.a!=b.a)return a.a>b.a;
	else return a.w<b.w;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)c[i]=b[i];
		sort(b+1,b+n+1,cmp);
		int mm=m,ans=0,lst=0,cnt=0,aans=0,cnt2=0;
		for(int i=1;i<=n;i++){
			if(mm-b[i].w>=0){
				mm-=b[i].w;
				ans+=b[i].a;
			}
		}
		sort(b+1,b+n+1,cmp2);
		for(int i=1;i<=n;i++){
			if(b[i].w==1){
				if(!lst)lst=b[i].a;
				else{
					sum[++cnt].first=lst+b[i].a;
					sum[cnt].second=1;
					lst=0;
				}
			}
			else{
				sum[++cnt].first=b[i].a;
				sum[cnt].second=0;
			}
		}
		sort(sum+1,sum+cnt+1);
		reverse(sum+1,sum+cnt+1);
		cnt=0;
		for(int i=1;i<=m/2;i++){
			if(sum[i].second==1)cnt+=2;
			aans+=sum[i].first;
		}
		if(!(m%2)){
			aans=max(aans,aans-sum[m/2].first+lst);
		}
		if(m%2){
			for(int i=1;i<=n;i++){
				if(b[i].w==1)cnt2++;
				if(cnt2==cnt+1){
					aans+=max(b[i].a,lst);
					break;
				}
			}
		}
		if(ans==aans)::cnt++;
		for(int i=1;i<=n;i++)b[i]=c[i];
		return;
	}
	b[x].w=1;
	b[x].x=b[x].a;
	dfs(x+1);
	b[x].w=2;
	b[x].x=1.0*b[x].a/2;
	dfs(x+1); 
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	base[0]=1;
	for(int i=1;i<=5000;i++)base[i]=base[i-1]*2%mod;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>b[i].a;
			a[i]=b[i].a;
		}
		sort(a+1,a+n+1);
		if((cc>=7&&cc<=9)||(cc>=14&&cc<=15)){
			int aans=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]<=a[n]/2)break;
				int l=1,r=i-1,ans=0;
				while(l<=r){
					int mid=l+r>>1;
					if(a[mid]>=a[n]-a[i])r=mid-1;
					else{
						ans=mid;
						l=mid+1;
					}
				}
				aans=(aans+base[ans])%mod;
			}
			cout<<base[n]-aans<<'\n';
			continue;
		}
		if(cc==16){
			cout<<base[n]<<'\n';
			continue;
		}
		if(cc==17){
			if(a[1]==a[2])cout<<(base[n]-1+mod)%mod<<'\n';
			else cout<<base[n]<<'\n';
			continue;
		}
		if(cc==18){
			cout<<base[n]<<'\n';
			continue;
		}
		cnt=0; 
		dfs(1);
		cout<<cnt<<'\n';
	}
}
