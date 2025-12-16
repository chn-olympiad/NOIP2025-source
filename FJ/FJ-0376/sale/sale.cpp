#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int a[N];
priority_queue <int>q;
int c,T;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		ll m,n,flag=0,x=1;cin>>n>>m;double e=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];q.push(a[i]);
			if(a[i]!=a[i-1])flag=1;
		}
		for(int i=1;i<=n;i++){
				x=(x)%998244353*2;
			}
		if(flag==0){//ÐÔÖÊa 
			cout<<x<<endl;
		}
		else if(m<=2){
			int f=q.top();q.pop();int g=q.top();q.pop();int h=q.top();q.pop();
			if(f<g+h){
				e=0.625;
				x=x*e+1;
				cout<<x<<endl;
			}
			else if(f==g+h){
				cout<<x<<endl;
			}
			else {
				cout<<x/2+1<<endl;
			}
		}
		cout<<x/2+1<<endl;
		for(int i=1;i<=n;i++){
			a[i]=0;
		}
		for(int i=3;i<=n;i++){
			q.pop();
		}
	}
	return 0;
}
