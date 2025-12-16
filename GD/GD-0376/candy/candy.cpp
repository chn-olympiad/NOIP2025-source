#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll x=0,t=1;
	char a;
	while(!isdigit(a=getchar()))t=a=='-'?-1:t;
	do{x=(x<<1)+(x<<3)+(a^48);}while(isdigit(a=getchar()));
	return x*t;
}
inline void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
const int N=1e5+5;
int n;
ll m,ans;
struct node{int x,y,z,id;}a[N];
struct A{int x,id;}b[N];
inline bool cmp(node a,node b){return a.z<b.z;}
inline bool cmp1(A a,A b){return a.x<b.x;}
priority_queue<int,vector<int>,greater<int> >q;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].z=a[i].x+a[i].y,a[i].id=i;
		b[i]={a[i].x,i};
		//if(a[i].z<0)cout << "?";
	}
	sort(a+1,a+n+1,cmp);
	ans=m/a[1].z;
	m-=ans*a[1].z;
	ans*=2;
	sort(b+1,b+n+1,cmp1);
	//cout << '\n' << m << ' ' << ans << '\n';
	//cout << a[1].x << ' ' << a[1].y << ' ' << a[1].z << '\n';
	//for(int i=1;i<=n;i++)cout << b[i].x << ' ';
	//cout << '\n';
	int l=1;
	bool tag=0;
	for(l=1;l<=n;l++){
		if(m<b[l].x)break;
		m-=b[l].x,ans++;
		if(b[l].id==a[1].id)tag=1;
		//cout << b[l].x << ' ' << m << ' ' << ans << '\n';
	}
	//cout << "?:" << m << ' ' << ans << '\n';
	int cnt=0,res=0;
	for(int i=l;i<=n;i++){
		if(b[l].id==a[1].id)continue;
		if(b[l].x<=a[1].y and !tag)m+=a[1].y-b[l].x,i++,tag=1;
		if(m>=b[i].x)m-=b[i].x,ans++;
		else cnt++,res+=b[i].x;
		if(cnt==2){
			if(a[1].z>=res)m+=a[1].z-res;
			cnt=0,res=0;
		}
	}
	write(ans);
	return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1

5 47
6 4
6 3
7 8
5 9
7 7

9 41
3 8
4 9
10 7
5 7
6 8
9 3
9 4
9 4
10 4
*/
