#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	ll op=1,asd=0;
	char c;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-'){
			op=-1;
		}
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		asd*=10; 
		asd+=c-'0';
		c=getchar();
	}
	return op*asd;
}

ll n,q,a[500001],b[500001],asd[500001];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	n=read();	
	
	for(int i=1;i<=n;i++){
		a[i]=read();
		asd[i]=asd[i-1]+a[i];
	}
	q=read();
	ll x,y;
	for(int i=1;i<=q;i++){
		x=read();
		y=read();
		for(int i=1;i<=n;i++){
			b[i]=-1000001100000;
			ll l=max(1ll,i-y+1);
		//	cout<<x;
			ll r=min(n,i+y-1);
		//	cout<<l<<r<<endl;
			for(int j=x;j<=y;j++){
				for(int k=l;k<=i;k++){
					if(i>=k&&i<=k+j-1&&k+j-1<=n){
					//	cout<<i<<" "<<k<<" "<<k+j-1<<endl;
						b[i]=max(b[i],asd[k+j-1]-asd[k-1]);
				//	
				}
				}
			}
		}
		ll op=0;
		for(int i=1;i<=n;i++){
			op^=(i*b[i]);
			//cout<<b[i];
		}//cout<<endl;//op%=;
		if(op>=0){
			cout<<op<<endl;
		}else{
			cout<<1844<<6744073709551616+op<<endl;
		}
		
	}
	return 0;
} 

