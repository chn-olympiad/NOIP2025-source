#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,minn=2e9,a[100010],b[100010],c[100010],d[100010],f[100010],ans=0;
bool flag=true;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) {
       cin>>a[i]>>b[i];
       minn=min(minn,a[i]);
       minn=min(minn,b[i]);
       if(a[i]!=b[i]) flag=false;
       d[i]=a[i]+b[i];
    }
	for(int i=1;i<=n;i++){
		for(int j=d[i];j<=m;j++){
			f[j]=max(f[j],f[j-d[i]]+2);
		}
		for(int j=m;j>=a[i];j--){
			f[j]=max(f[j],f[j-a[i]]+1);
		}
	}
	ans=f[m];
    cout<<ans;
    return 0;
}