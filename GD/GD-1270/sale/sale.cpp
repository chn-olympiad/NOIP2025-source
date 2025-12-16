#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int b[5005];
int fac[5005];
int inv[5005];
int sum[5005];
int n,m,x=0,y=0,tmp=0,len=0;
int qpow(int a,int b){
	long long sum=1;
	for(;b;b>>=1){
		if(b&1){
			sum=sum*a%MOD;
		}
		a=1LL*a*a%MOD;
	}
	return sum;
}
int C(int x,int y){
	return 1LL*fac[y]*inv[y-x]%MOD*inv[x]%MOD;
}
struct node{
	int x,cnt;
}a[5005];
int fid(int x){
	int l=1,r=len,ret=0;
//	cout<<x<<" "<<len<<"POS\n";
	while(l<=r){
		int mid=l+r>>1;
//		if(x==2){
//			cout<<mid<<" "<<a[mid].x<<"POS\n";
//		}
		if(a[mid].x<=x){
			ret=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	return ret;
}
int ml(int x,int y){
	return C(x-y,y);
}
int main(){
	int c,T;
	fac[0]=1;
	inv[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=1LL*fac[i-1]*i%MOD;
		inv[i]=qpow(fac[i],MOD-2);
	}
	cin>>c>>T;
	while(T--){
		
		cin>>n>>m;
		long long res=qpow(2,n);
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		sort(b+1,b+n+1);
		tmp=0;
		for(int i=1;i<=n;i++){
			tmp++;
			if(b[i]!=b[i+1]){
				a[++len]={b[i],tmp};
				sum[len]=tmp+sum[len-1];
				tmp=0;
			}
		}
		for(int i=1;i<=len;i++){
			int tmp=fid(a[i].x/2);
//			if(i==len) cout<<a[i].x/2<<"POS";
			for(int j=1;j<=a[i].cnt;j++){
//				int rcnt=sum[len]-sum[tmp]+a[i].cnt-j;
				for(int r=tmp+1;r<i;r++){
					for(int l=1;l<=tmp;l++){
						if(a[l].x+a[r].x<a[i].x){
							int pl=ml(m-2*(sum[r-1]-sum[tmp])-1,sum[len]-sum[r]+(a[i].cnt-j));
//							if(i==len) cout<<m-2*(sum[r-1]-sum[tmp])-1<<" "<<sum[len]-sum[r]+(a[i].cnt-j)<<"YES\n";
//							cout<<i<<" "<<l<<" "<<r<<"YES\n";
							res-=pl*(qpow(2,sum[l])-qpow(2,sum[l-1]));
						}
					}
				}
			} 
			
		}
		cout<<res<<"\n";
	}
	
	
	
	return 0;
}
//0 1
//3 2
//1 3 5
