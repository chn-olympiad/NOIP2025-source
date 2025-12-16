#include<bits/stdc++.h>
using namespace std;
const long long Mi=-1e18;
long long n,q,a[50005],pre[50005],mx[50005];
unsigned long long ans;
struct node{
	long long l,r,v;
};
deque<node> d;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	int l,r;
	cin>>q;
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			mx[j]=Mi;
		}
		cin>>l;
		cin>>r;
		for(int j=l;j<=r;j++){
			while(!d.empty())d.pop_back();
			for(int k=1;k<=n;k++){
				if(k==1){
					mx[k]=max(mx[k],pre[j]);
					d.push_back({1,j,pre[j]});
					continue;
				}
				while(!d.empty()&&d.front().r<k)d.pop_front();
				if(k+j-1<=n){
					int ct=pre[k+j-1]-pre[k-1];
					while(!d.empty()&&d.back().v<ct)d.pop_back();
					d.push_back({k,k+j-1,ct});
				}
				mx[k]=max(mx[k],d.front().v);
			}
		}
		ans=0;
		for(int j=1;j<=n;j++){
			ans=ans^(j*mx[j]);	
		}
		cout<<ans<<endl;
	}
	return 0;
}
