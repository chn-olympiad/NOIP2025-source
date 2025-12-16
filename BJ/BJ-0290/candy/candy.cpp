#include <bits/stdc++.h>
using namespace std;

int a[10005];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
		for(int j=1;j<=2;j++){
			cin>>a[j];
		}
	}
	int sum=0,ans=0;
	while(sum<=m){
		for(int j=1;j<=2;j++){
			sum+=a[j];
			ans++;
		}
	}
	if(sum>m)ans=ans-1;
	cout<<ans;
    return 0;
}
