#include<iostream>
using namespace std;
const int N=998244353;
int c,t,n,m,a[5005];
bool flag=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int shx;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>a[i];
			if(a[i]!=a[i-1]&&i>=1){
				flag=0;
				break;
			}
		}
		if(flag){
			int ans=1;
			for(int i=0;i<n;i++){
				ans*=2;
			}
			cout<<ans;
		}else{
			cout<<shx%N<<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
