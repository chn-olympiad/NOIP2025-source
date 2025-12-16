#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e5+5;
const long long M=1e18+5;
int n,m;
struct Node2{
	int id,a,b;
}ab[N];
bool cmp2(Node2 x,Node2 y){
	return x.a<y.a;
}
struct Node{
	int id;
	long long a,b,ss;
}s[N];
bool cmp(Node x,Node y){
	if(x.ss==y.ss) return x.b>y.b;
	return x.ss<y.ss;
}
bool sml[N],f[N];
long long sum;
long long ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	sum=m;
	for(int i=1;i<=n;i++){
		cin>>ab[i].a>>ab[i].b;
		s[i].id=ab[i].id=i;
		s[i].a=ab[i].a;
		s[i].b=ab[i].b;
		s[i].ss=ab[i].a+ab[i].b;
	}
	sort(s+1,s+n+1,cmp);
	sort(ab+1,ab+n+1,cmp2);
//	cout<<s[1].a<<' '<<s[1].b<<' '<<s[1].ss<<'\n';
	for(int i=1;i<=n;i++){
//		cout<<ab[i].a<<' '<<ab[i].b<<'\n';
//		cout<<(ab[i].a<s[1].b)<<' '<<(ab[i].a==s[1].b)<<' '<<(ab[i].a<=s[1].a)<<' '<<(sum>=ab[i].a)<<'\n';
		if((ab[i].a<s[1].b||(ab[i].a<=s[1].a))&&sum>=ab[i].a){
			f[ab[i].id]=1;
			sum-=ab[i].a;
			ans++;
		}
		else break;
	}
//	cout<<ans<<'\n';
	ans+=(sum/s[1].ss)*2;
//	cout<<ans<<'\n';
	sum%=s[1].ss;
	if(f[s[1].id]){
		if(sum>=s[1].b) ans++;
	}
	else{
		if(sum>=s[1].a) ans++;
	}
	cout<<ans;
	return 0;
}
/*

3 15
1 7
2 3
3 1

*/
