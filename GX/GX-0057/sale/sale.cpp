#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
int a[50000005];
const int N=998244353;
bool v,vv=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i>1&&vv==1){
			if(a[i]==a[i-1]){
				v=1;
			}
			else v=0,vv=0;
		}
	}
		ans=pow(2,n);
		ans=ans*2%N;
		cout<<ans;
	return 0;
}
