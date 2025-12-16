// my OI life still remains a lot of pity
//that all thank to my lazy
//c u again OI , I love you
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
#define endl '\n'
#define mk make_pair
const int N = 2e5+5;
const int mod = 998244353;
int a[N],b[N];
int n,m;
int ans,sum,cnt;
ll read(){
	int x=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	for(int i = 0 ; i < N ; i ++){
		a[i]=b[i]=0x3f3f3f3f3f3f3f;
	}
//	memset(a,0x3f3f3f3f3f3f3f,sizeof a);
//	memset(b,0x3f3f3f3f3f3f3f,sizeof b);
	n = read();
	m = read();
	for(int i = 1 ; i <= n ; i ++){
		int x = read(),y = read();
		a[i]=x;
		b[i]=x+y;
	} 
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
//	for(int i = 1; i  <= n ; i ++){
//		cout << a[i] << ' ';
//	}
//	cout << endl;
//	for(int i = 1 ; i <= 1 ; i ++){
//		printf("i:%lld choose val:%lld times:%lld remain:%lld ans:%lld\n",i,b[i],m/b[i]-14,m - (m/b[i]-14)*b[i],ans + (m/b[i]-14)*2);
//		ans += (m/b[i]-14)*2;
//		m -= (m/b[i]-14)*b[i];
//	}
//	for(int i = 1 ; i <= n ; i ++){
//		if(a[i]>m) break;
//		sum += a[i];
//		printf("i:%lld choose val:%lld times:%lld remain:%lld ans:%lld\n",i,a[i],1,m-a[i],ans+1);
//		ans ++;
//		m -= a[i];
//	}
//	cout << sum << endl;
  	int i;
	for( i = 1 ; i <= n ; i ++){
		if(b[1]<a[i]*2) break;
//		printf("couting i:%lld  val:%lld sum:%lld\n",i,a[i],sum);
		sum += a[i];
		cnt ++;
	}
//	printf("b[1]:%lld sum:%lld cnt:%lld\n",b[1],sum,cnt);
//	printf("a[i+1]:%lld a[i+2]:%lld a[i+3]:%lld sum:%lld\n",a[i+1],a[i+2],a[i+3],a[i+1]+a[i+2]+a[i+3]);
	if(cnt>=2){
		m -= sum;
		ans += cnt;
	}
//	cout << sum << ' ' << cnt << endl;
//	cout << m << endl;
//	printf("shaoyige:%lld\n",m-(m/b[1]-1)*b[1]);
	if((m-(m/b[1]-1)*b[1])>=(a[i]+a[i+1]+a[i+2])){
//		cout << "qwq\n";
		ans += 3+(m/b[1]-1)*2;
		i += 3;
		m -= (m/b[1]-1)*b[1]+a[i]+a[i+1]+a[i+2];
	}
	else if(m-(m/b[1])*b[1]+a[i-1]>=b[1]&&i!=1){
//		cout << "qwq" << endl;
//		cout << b[1] << ' ' << m <<endl;
//		cout << m-(m/b[1])*b[1] << ' ' << a[i-1] << ' ' << i << endl;
		ans += (m/b[1]+1)*2-1;
	}
	else{
		ans += (m/b[1])*2;
		m -= (m/b[1])*b[1];
	}
//	if(m >= a[i]) ans ++;
//	ans += max((m/b[1])*2,(m/b[1]-1)*2+((m-(m/b[1]-1)*b[1])>=(a[i]+a[i+1]+a[i+2])?3:2));
//	m -= (m/b[1])*b[1];
	cout << ans << endl;
	return 0;
}
// WA subtask 4 ans shao 1
// WA subtask 6 ans shao 2
// WA subtask 7 ans shao 18

//#include <bits/stdc++.h>
//using namespace std;
//#define ll long long
//#define int ll
//#define endl '\n'
//#define mk make_pair
//const int N = 2e5+5;
//const int mod = 998244353;
//struct candy_val{
//	int v,c;
//}a[N],b[N];
//int n,m;
//int ans;
//bool cmp(candy_val a,candy_val b){
//	return a.v*b.c>b.v*a.c;
//}
//ll read(){
//	int x=0,f=1;char c=getchar();
//	while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}
//	while(c<='9'&&c>='0'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
//	return x*f;
//}
//signed main(){
//	freopen("candy2.in","r",stdin);
////	freopen("candy.out","w",stdout);
//	n = read();
//	m = read();
//	for(int i = 1 ; i <= n ; i ++){
//		int x = read(),y = read();
//		a[i].v=1;
//		a[i].c=x;
//		a[i+n].v=2;
//		a[i+n].c=x+y;
//	} 
//	n <<= 1;
//	sort(a+1,a+1+n,cmp);
//	for(int i = 1; i <= n ; i ++){
//		cout << a[i].v << ' ' << a[i].c << endl;
//	}
//	for(int i = 1 ; i <= n ; i ++){
//		ans += (m/a[i].c)*a[i].v;
//		m -= (m/a[i].c)*a[i].c;
//	}
//	cout << ans << endl;
//	return 0;
//}

