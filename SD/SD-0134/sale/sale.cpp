#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
struct Node{
	int w,val;
}w3[5010];
int jie[5010];
int a[5010];
int w1[5010];
int w2[5010];
int n,m;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1){
			res=(res*x)%mod;
		}
		x=(x*x)%mod;
		y/=2;
	}
	return res;
} 
bool cmp(int a,int b){
	return a>b;
}
bool cmp1(Node a,Node b){
	if(a.val==b.val){
		return a.w>b.w;
	}
	return a.val>b.val;
}
int solve15(){
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			if((1<<(j-1))&i){
				w3[j].val=a[j]*2;
				w3[j].w=1;
			}else{
				w3[j].val=a[j];
				w3[j].w=2;
			}
		}
		int w=m,f=1,lst=-1;
		sort(w3+1,w3+1+n,cmp1);
		for(int i=1;i<=n;i++){
			if(w==0){
				break;
			}
			if(w==1&&w3[i].w==2){
				int nx=i;
				while(nx<=n&&w3[nx].w==2){
					nx++;
				}
				if(lst==-1){
					break;
				}
				if(w3[i].val*2>w3[lst].val+w3[nx].val){
					f=0;
				}
				break;
			}
			if(w3[i].w==1){
				lst=i;
			}
			w-=w3[i].w;
		}
		if(f==1)
		ans++;
	}
	return ans;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int fA=1,fB=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i]!=a[i-1]){
				fA=0;
			}
			if(a[i]<=5e8){
				fB=0;
			}
		}
		sort(a+1,a+1+n);
		if(n<=10){
			cout<<solve15()<<endl;
			continue;
		}
		if(m==2*n-1){
			cout<<qpow(2,n)<<endl;
			continue;
		}
		if(m==2*n-2){
			if(a[1]*2<=a[2]||a[1]==a[2]){
				cout<<qpow(2,n)<<endl;
			}else{
				cout<<qpow(2,n)-1<<endl;
			}
			continue; 
		}
		if(fA==1){
			cout<<qpow(2,n)<<endl;
		}
	}
	return 0;
}

