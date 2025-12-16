#include<bits/stdc++.h>
using namespace std;
#define int long long
struct Node{
	int first,second,both;
}a[100005];
bool cmp(Node x,Node y){
	return x.both<y.both;
}
int n,m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i].first>>a[i].second;
		a[i].both=a[i].first+a[i].second;
	}
	sort(a,a+n,cmp);
	int ans=(m/a[0].both)*2,mi=a[0].first,sy=m%a[0].both;
	int maxans=ans;
	for(int i=0;i<n;i++){
		if(a[i].first<mi){
			if(sy>=a[i].first){
				sy=sy-a[i].first;
				ans++;
			}
			else{
				sy=sy+a[0].both-a[i].first;
				ans--;
			}
			maxans=max(maxans,ans);
		}
	}
	cout<<maxans;
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
