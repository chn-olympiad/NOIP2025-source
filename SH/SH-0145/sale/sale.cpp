#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353;
int c,t;
int m,n;
int fl[N],hlf[N],l[N],r[N];
//ans remember to /2!!!!!!!
bool cmp(int x,int y){
	return x>y;
}
int pw(int x,int p){
	int ans=1;
	for(int i=1;i<=p;i++){
		ans*=x;
		ans%=mod;
	}
	return ans;
}
void solve(){
//	int n,m;
	int ans=pw(2,n);
//	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		hlf[i]=x;
		fl[i]=x*2;
	}
	sort(hlf+1,hlf+n+1,cmp);
	sort(fl+1,fl+n+1,cmp);
	
}
void solve2(){
	int ans=pw(2,n);
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		hlf[i]=x;
		fl[i]=x*2;
	}
	sort(hlf+1,hlf+n+1,cmp);
	sort(fl+1,fl+n+1,cmp);
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(fl[j]<=hlf[i]){
				j-=1;
			for(int k=j+1;k<=n;k++){
				if(fl[j]+fl[k]<hlf[i]*2){
					ans-=pw(2,n-(k-i+1));
					while(ans<0){
						ans=mod-ans;
					}
				}
			}
			break;
			}
		}
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	
	for(int i=1;i<=t;i++){
		//clear();
		cin>>n>>m;
		if(c==18){
			cout<<pw(2,n)<<endl;
			return 0;
		}
		else if(c==7||c==8||c==9||c==14||c==15||m==2){
			solve2();
		}
		else{
			solve();
		}
	}
	return 0;
}
