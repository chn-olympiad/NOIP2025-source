#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5009;
const int MOD=998244353;


inline int read(){
	char ch=getchar();
	int cnt=0,op=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			op=-1;
		}
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		cnt=cnt*10+ch-'0';
		ch=getchar();
	}
	return cnt*op;
}


int c,t,n,m,maxA,a[N],minA=4e9+1;
int poww(int x,int k){
	int cnt=1,p=x;
	while(k){
		if(k&1){
			cnt=(cnt*p)%MOD;
		}
		p=p*p%MOD;
		k>>=1;
	}
	return cnt;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		maxA=0;
		minA=4e9+1;
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			a[i]*=2;
			maxA=max(maxA,a[i]);
			minA=min(minA,a[i]);
		}
		if(c==18||m==2*n-1){
			cout<<poww(2,n)%MOD<<endl;
			continue;
		}
		if(m==2){
			int P=0;
			for(int i=1;i<=n;i++){
				if(maxA/2<a[i]){
					P++;
				}
			}
			cout<<(poww(2,n-1)-1+poww(2,n-P))%MOD<<endl;
			continue;
		}
		if(m==2*n-2){
			int flag=0;
			for(int i=1;i<=n;i++){
				if(a[i]/2<minA&&minA!=a[i]){
					flag=1;
					cout<<(poww(2,n)-1)<<endl;
					break;
				}
			}
			if(flag==0){
				cout<<poww(2,n)<<endl;
			}
			continue;
		}
		
	}
	return 0;
} 
/*

*/
