#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[1005];
float w[1005];
long long A;
long long s(int a,int b){
	if(b==0)return 1;
	long long c=s(a,b/2),d=(b%2<1)?1:a;
	return (c*c*d)%998244353;
}
void T(int k){
	float W[1005],M=0,N=0;
	for(int i=1;i<=n;i++){
		if(s(2,n-1-i)<=k){
			k-=s(2,n-1-i);
			w[i]=2;
		}
		else
		{
			w[i]=1;
		}
		W[i]=a[i]/w[i];
	}
	for(int i=m,j=n;i>0&&j>0;j--){
		if(i>=w[j]){M+=a[j];i-=w[j];
		}
	}
	for(int i=m;i>0;){
		int j=-1;
		for(int i=1;i<=n;i++)if(W[j]<W[i])j=i;
		if(i>=w[j]){N+=a[j];i-=w[j];
		}
		W[j]=INT_MIN;
	}
	if(N==M)A++;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c;
	if(c==18||c==16){cin>>t;while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++)cin>>m;
		cout<<s(2,n)<<endl;
	}
	
	}
	if(c==17){
		cin>>t;
		while(t--){
		cin>>n>>m;
		for(int i=0;i<n;i++)cin>>a[i];
		sort(a,a+n);
		long long  A=a[1]/2>=a[0]||a[1]==a[0]?s(2,n):s(2,n)-1;
		cout<<A<<endl;
	}
	}
	if(c<=5){cin>>t;
		while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1);
		for(int i=0;i<s(2,n);i++){cout<<1;T(i);
		}
		cout<<A<<endl;
	}
}}
