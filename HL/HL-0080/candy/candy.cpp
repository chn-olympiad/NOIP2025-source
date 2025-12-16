#include<bits/stdc++.h>
using namespace std ;
int n ;
long long m,ans,sum ;
long long cnta,cntb,moo,ccnt ;
struct node {
	long long a,b ; // a:奇 b:偶 
};
node p[100003] ;
//node ap[100003] ;
bool cmp1(node x,node y) {
	long long k = x.a + x.b , h = y.a + y.b ;
	return k < h ;
}
bool cmp2(node x,node y) {
	return x.a < y.a ;
}
int main() {
	freopen("candy.in","r",stdin) ;
	freopen("candy.out","w",stdout) ;
	cin>>n>>m ;
	for(int i=1;i<=n;i++) {
		cin>>p[i].a>>p[i].b ;
//		ap[i].a = p[i].a ;
//		ap[i].b = p[i].b ;
		if(p[i].a == p[i].b) cnta++ ;
		if(p[i].a >= p[i].b) cntb++ ;
	}
//	cout<<"cnta:"<<cnta<<'\n' ;
	if(n == 1) {
		while(++ccnt) {
			if(ccnt % 2 != 0) {
				if(ans+p[1].a > m) break ;
				ans += p[1].a ;
				sum++ ;
			}
			else {
				if(ans+p[1].b > m) break ;
				ans += p[1].b ;
				sum ++ ;
			}
		}
		cout << sum << '\n' ;
		return 0 ;
	}
	if(n == 2) {
		ccnt = 0 ;
		ans = 0 ; sum = 0 ;
		sort(p+1,p+1+n,cmp1) ;
		long long maxp = max(p[1].a,p[1].b) ;
		long long minp = min(p[1].a,p[1].b) ;
		moo = m % (p[1].a + p[1].b) ;
		if(moo > maxp) {//以大数结尾 
			if(p[2].a < maxp) ans += p[2].a ;
		}
		else if(moo < maxp) {
			if(p[2].a < minp) ans += p[2].a ;
		}
		while(++ccnt) {
			if(ccnt % 2 != 0) {
				if(ans+p[1].a > m) break ;
				ans += p[1].a ;
				sum++ ;
			}
			if(ccnt % 2 == 0) {
				if(ans+p[1].b > m) break ;
				ans += p[1].b ;
				sum ++ ;
			}
		}
		cout << sum << '\n' ;
		return 0 ;
	}
	if(cnta == n || cntb == n) {
		ccnt = 0 ;
		ans = 0 ; sum = 0 ;
		cntb = 0 ;
		sort(p+1,p+1+n,cmp1) ;
		while(++ccnt) {
			if(ans+p[1].a >= m) break ;
			ans += p[1].a ;
			sum++ ;
		}
		cout<<sum<<'\n' ;
		return 0 ;
	}
//	if(cntb == n) {
//		ccnt = 0 ;
//		ans = 0 ; sum = 0 ;
//		sort(p+1,p+1+n,cmp1) ;
//		sort(ap+1,ap+1+n,cmp2) ;
//		moo = m % (p[1].a + p[1].b) ;
//		if(moo > p[1].a) {//以大数结尾 
//			if(ap[1] < p[1].a) {//奇数次最小 
//				
//			}
//		}
//		while(++ccnt) {
//			if(ccnt % 2 != 0) {
//				if(ans+p[1].a >= m) break ;
//				ans += p[1].a ;
//				sum++ ;
//			}
//			else {
//				if(ans+p[1].b >= m) break ;
//				ans += p[1].b ;
//				sum++ ;
//			}
//		}
//		return 0 ;
//	}
//	ans = 0 ; sum = 0 ;
//	else
	return 0 ;
}
