#include <iostream>
#include <algorithm>
using namespace std;
int n,x[100010],y[100010];
long long m;
struct P{
	long long pr,w;
}nums[200010];
int cnt=0;
bool cmp(P a,P b){
	if(a.pr*b.w==b.pr*a.w) return a.w<b.w;
	return a.pr*b.w<b.pr*a.w;
}
long long f[10010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&x[i],&y[i]);
	}
	for(int i=1;i<=n;i++){
		cnt++;
		nums[cnt].pr=x[i]+y[i];
		nums[cnt].w=2;
		cnt++;
		nums[cnt].pr=x[i];
		nums[cnt].w=1;
	}
	if(n<=1000&&m<=10000){
		for(int i=1;i<=m;i++){
			for(int j=1;j<=cnt;j++){
				if(nums[j].w==2&&i-nums[j].pr>=0){
					f[i]=max(f[i],f[i-nums[j].pr]+2);
				}
			}
		}
		for(int j=1;j<=cnt;j++){
			for(int i=m;i>=1;i--){
				if(nums[j].w==1&&i-nums[j].pr>=0){
					f[i]=max(f[i],f[i-nums[j].pr]+1);
				}
			}
		}
		long long ans=-1e9;
		for(int i=1;i<=m;i++){
			ans=max(ans,f[i]);
		}
		cout<<ans;
		return 0;
	}
	else{
		sort(nums+1,nums+cnt+1,cmp);
		long long ans=0;
		for(int i=1;i<=cnt;i++){
			if(nums[i].w==1&&m>=nums[i].pr){
				m-=nums[i].pr;
				ans+=nums[i].w;
			}
			else{
				int t=m/nums[i].pr;
				m-=t*nums[i].pr;
				ans+=t*nums[i].w;
			}
		}
		cout<<ans;
	}
	return 0;
}
/*
!noip@Nov29,2025:dream
3 15
1 7
2 3
3 1
8:53
*/
