#include<bits/stdc++.h>
using namespace std;
const int md=998244353;
int c,t,n,m,a[100005],tt;
int pw(int nw){
	int h=1;
	for(int i=1;i<=nw;i++){
		h*=2;
		h%=md;
	}return h%md;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		tt=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1)if(a[i]!=a[i-1])tt=0;
		}if(n==1){
			cout<<2<<'\n';
		}else if(tt==1){
			cout<<pw(n)<<'\n';
		}else if(m==2*n-1){
			cout<<pw(n)<<'\n';
		}else if(m==2){
			if(n==2){
				if(max(a[1],a[2])>min(a[1],a[2])*2){
					cout<<4<<'\n';
				}else if(max(a[1],a[2])<min(a[1],a[2])*2){
					cout<<3<<'\n';
				}else{
					if(a[1]>a[2]){
						cout<<4<<'\n';
					}else{
						cout<<3<<'\n';
					}
				}
			}else{
				int h=0,b1=0,mx=0,j;
				h+=pw(n-2);
				for(int i=1;i<=n;i++){
					if(a[i]>mx){
						mx=a[i];
						j=i;
					}
				}for(int i=1;i<j;i++){
					if(a[i]*2>=mx){
						b1++;
					}
				}for(int i=1+j;i<=n;i++){
					if(a[i]*2>mx){
						b1++;
					}
				}h+=pw(n-1-b1);
				h%=md;
				cout<<h<<'\n';
			}
		}
	}
	return 0;
}
