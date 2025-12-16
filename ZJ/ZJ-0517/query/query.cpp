#include<vector>
#include<iostream>
#define int long long
using namespace std;
const int N=5010;
int a[N],pre[N],n;
int solve(int l,int r,int mst){
	int tmp=0;
	for(int len=l; len<=r; len++){
		for(int left=mst-len+1; left+len-1<=n; left++){
			int right=left+len-1;
			if(len==l && left==mst-len+1) tmp=pre[right]-pre[left-1];
			tmp=max(tmp,pre[right]-pre[left-1]);
		}
	}
	return tmp;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	for(int i=1; i<=n; i++){
		pre[i]=pre[i-1]+a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int l,r,ans;
		cin>>l>>r;
		for(int i=1; i<=n; i++){
			int t=solve(l,r,i);
			if(i==1){
				ans=t*i;
			} else{
				ans^=t*i;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
