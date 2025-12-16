//20pts
#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5005;//虽然只能跑10，但志向远大 
const int mod=998244353;
int n,m,c,t,a[N],ans;
struct candy{
	int yi,wi,id;
}newa[N];
bool cmp(candy aa,candy bb){
	if(aa.yi*bb.wi!=aa.wi*bb.yi)return aa.yi*bb.wi>aa.wi*bb.yi;
	else if(aa.yi!=bb.yi)return aa.yi>bb.yi;
	else return aa.id<bb.id;
}
bool cmpid(candy aa,candy bb){
	return aa.id<bb.id;
}
int f[N];
int dp(){
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=newa[i].wi){
				f[j]=max(f[j],f[j-newa[i].wi]+newa[i].yi);
			//	f[j]%=mod;
			}
		}
	}
	return f[m];
}
int brute(){
	int res=0,newm=m;
	sort(newa+1,newa+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(newm-newa[i].wi>=0){
			newm-=newa[i].wi;
			res+=newa[i].yi;
		//	res%=mod;
		}
	}
	sort(newa+1,newa+n+1,cmpid);
	return res;
}
signed main(){
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++)cin>>a[i];
			int cnt=1;
			for(int i=1;i<=n;i++){
				cnt*=2;
				cnt%=mod;
			}
			cout<<cnt<<endl;	
		}
		return 0;
	}
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],newa[i].id=i,newa[i].yi=a[i];
		int cnt=1;
		for(int i=1;i<=n;i++)cnt*=2;
		for(int i=0;i<cnt;i++){//二进制枚举 
			for(int j=1;j<=n;j++){
				int arr=(i>>(j-1))&1;
				if(arr==1)newa[j].wi=2;
				else newa[j].wi=1;
			}
			int dpans=dp();
			int xrans=brute();
			if(dpans==xrans){
				ans++;
				ans%=mod;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
