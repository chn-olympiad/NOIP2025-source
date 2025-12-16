#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,r,u,p,q,i,j,k,l,L,R,M,pw[10005],fc[10005],iv[10005];
/*struct A{int a,i;}*/long long a[10005];
long long ksm(long long a,long long b){
	long long r=1;
	while(b){
		if(b&1)r=r*a%998244353;
		a=a*a%998244353;
		b>>=1;
	}
	return r;
}
long long C(long long a,long long b){
	if(a<0||b<0||a<b)return 0;
	return fc[a]*iv[b]%998244353*iv[a-b]%998244353;
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(i=pw[0]=fc[0]=iv[0]=1;i<=10000;i++){
		pw[i]=pw[i-1]*2%998244353;
		fc[i]=fc[i-1]*i%998244353;
		iv[i]=ksm(fc[i],998244351);
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+n+1,greater<long long>());
		a[n+1]=0;
		r=0;
		for(i=1;i<=n;i++){
			q=0;
			for(j=1;j<i;j++)if(a[j]>=2*a[i])q++;
			if(m>q){
				for(j=i+1;j<=n+1;j++){
					L=q;
					R=i;
					while(L<=R){
						M=L+R>>1;
						if(a[M]>a[i]+a[j])L=M+1;
						else R=M-1;
					}
					p=max(L-1-q,0ll);
//					p=0;
//					for(k=1;k<i;k++)if(a[k]>a[i]+a[j]&&a[k]<2*a[i])p++;
					r+=(pw[p]-1)*(j<=n?pw[n-j]:1ll)%998244353;
//					cout<<a[i]<<' '<<a[j]<<' '<<p<<'\n';
//					for(k=0;k<i;k+=2){
////						u=q+k;
////						if(m<=u)continue;
////
//						if(j<=n)r+=C(i-1,k)*C(n-i-1,(m-n)-(i-1-k))%998244353;
//						else r+=C(i-1,k)*C(n-i-1,(m-n)-(i-1-k))%998244353;
//					}
//r%=998244353;
//					cout<<a[i]<<' '<<a[j]<<' '<<r<<'\n';
				}
			}
		}
		cout<<(pw[n]-r+998244353)%998244353<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
/*
0 1
5 8
4 4 7 5 8
*/
//#include<bits/stdc++.h>
//using namespace std;
//long long c,t,n,m,r,u,p,q,i,j,k,l,pw[10005],fc[10005],iv[10005];
///*struct A{int a,i;}*/long long a[10005];
//long long ksm(long long a,long long b){
//	long long r=1;
//	while(b){
//		if(b&1)r=r*a%998244353;
//		a=a*a%998244353;
//		b>>=1;
//	}
//	return r;
//}
//long long C(long long a,long long b){
//	if(a<0||b<0||a<b)return 0;
//	return fc[a]*iv[b]%998244353*iv[a-b]%998244353;
//}
//int main(){
//	cin.tie(0)->sync_with_stdio(0);
////	freopen("sale2.in","r",stdin);
////	freopen("sale.out","w",stdout);
//	for(i=pw[0]=fc[0]=iv[0]=1;i<=10000;i++){
//		pw[i]=pw[i-1]*2%998244353;
//		fc[i]=fc[i-1]*i%998244353;
//		iv[i]=ksm(fc[i],998244351);
//	}
//	cin>>c>>t;
//	while(t--){
//		cin>>n>>m;
//		for(i=1;i<=n;i++)cin>>a[i];
//		r=0;
//		for(i=1;i<=n;i++){
//			c=0;
//			for(j=1;j<=n;j++){
//				if(a[j]<a[i]&&a[j]<2*a[i])c++;
//			}
//			for(j=c;j<n;j++)r+=C(n-j-1,m-n-1);
//			cout<<r<<'\n';
//		}
//		cout<<(r+998244353)%998244353<<'\n';
//	}
//	return 0;
//}
///*
//0 1
//3 2
//1 3 5
//*/
///*
//0 1
//5 8
//220765287 220765287 385102324 274559302 441530574
//*/
///*
//0 1
//5 5
//483903342 335678433 241951671 241951671 251607302
//*/
///*
//0 1
//5 8
//4 4 7 5 8
//*/
