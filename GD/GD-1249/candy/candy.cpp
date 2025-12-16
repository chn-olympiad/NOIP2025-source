/*
3 4
1 3
1 3
1 3
-> 3

3 4
2 5
2 3
100 1
-> 2
*/
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=100005;
int n,m,a[N],b[N],x=0x3f3f3f3f3f3f3f3f,res=0;
signed main(){
#ifndef XYZ
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],x=min(x,a[i]+b[i]);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	for(int i=0;i<=n;i++){
		int l=0,r=m/x,k=-1;
		while(l<=r){
			int mid=l+r>>1;
			if(m-mid*x>=a[i])k=mid,l=mid+1;
			else r=mid-1;
		}
		if(k!=-1)res=max(res,k+k+i);
	}
	cout<<res;
    return 0;
}

