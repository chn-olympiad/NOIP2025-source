#include<iostream>
#include<cstring>
#include<vector>
using namespace std;
const int N=1e3+5;
int n,a[N],q;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q-->0){
		int ans[N],anss=0;
		for(int i=1;i<=n;i++) ans[i]=(int)-1e9+7;
		int l,r;cin>>l>>r;
		vector<int>v;
		for(int len=l;len<=r;len++)
			for(int i=1,j=i+len-1;j<=n;i++,j++){
				v.clear();
				int sum=0;
				for(int k=i;k<=j;k++){
					v.push_back(k);
					sum=(sum+a[k]);
				}
				for(auto x:v)	ans[x]=max(ans[x],sum);
			}
		anss=ans[1];
		for(int i=2;i<=n;i++) anss^=(ans[i]*i);
		cout<<anss<<endl;	
	}
}
