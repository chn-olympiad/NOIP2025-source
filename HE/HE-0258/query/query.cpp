#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+100;
template<typename T>void read(T&x){
	int f=1;x=0;char c;
	do{c=getchar();if(c=='-')f=-1;}while(!isdigit(c));
	do{x=x*10+c-'0';c=getchar();}while(isdigit(c));x=x*f;
}
int pq(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(a*res);
		a=a*a;
		b=b>>1;
	}
	return res;
}
int n,a,q,sum[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	for(int i=1;i<=n;i++){
		read(a);sum[i]=sum[i-1]+a;
//		cout<<sum[i]<<" ";
	}
	read(q);
	while(q--){
		int ans=0;
		unsigned long long res=0;
		int l,r;read(l);read(r);
		if(l==r){
			for(int i=1;i<=n;i++){
				if(l+i-1>n)break;
				ans=sum[l+i-1]-sum[i-1];
				unsigned long long w=0;
				if(ans<0)w=ans+pq(2,63)+pq(2,63);
				else w=ans;
				if(i==1)res=w*i;
				else res=res^(w*i);
//				cout<<ans<<" ";
			}
			cout<<res<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++){
			ans=-1e18;
			for(int j=l;j<=r;j++){
				for(int k=max(1ll,i-j+1);k<=i;k++){
				if(j+k-1>n)break;
				ans=max(ans,(sum[j+k-1]-sum[k-1]));
//				cout<<k<<" "<<i+k-1<<" "<<sum[j+k-1]-sum[k-1]<<'\n';
				}
			}
//			if(ans>18446744073709551615)ans=ans-18446744073709551616;
//			cout<<ans<<"**********"<<'\n';
			unsigned long long w=0;
			if(ans<0)w=ans+pq(2,63)+pq(2,63);
			else w=ans;
			if(i==1)res=w*i;
			else res=res^(w*i);
//			cout<<w<<" "<<res<<"\n";
		}
//		for(int i=1;i<=n;i++){
//			
//		}
		cout<<res<<'\n';
	}
//cout<<(6^12^6^8);
	return 0;
}/*
4 2 4 -5 1 
3
1 2
3 4 
1 4
*/
