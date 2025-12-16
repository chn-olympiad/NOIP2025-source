#include<iostream>
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
const int N=1e5+100;
inline long long read(){
	long long x=0;
	int f=1;
	char ch=getchar_unlocked();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-f;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar_unlocked();
	return x*f;
}
inline void write(long long x){
	if(x<0)putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
	return ;
}
inline void change(int &x){
	x++,x%=2;
	return ;
}
int st[N];
int ans;
struct QE{
	long long one,two;
	int num;
	bool operator<(const QE& b)const{
	if(one==b.one) return two<b.two;
	return one<b.one;
}
}aa[N];
int a[N][4];
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n=read(),m=read(),num;
	long long sum=0x3f3f3f3f;
	for(int i=1;i<=1e5;i++){
		st[i]=1;
	}	
	for(int i=1;i<=n;i++){
		aa[i].one=read();
		aa[i].two=read();
		aa[i].num=i;
		if(sum>aa[i].one+aa[i].two){
			sum=aa[i].one+aa[i].two;
			num=i;
		}
	}	
	sort(aa+1,aa+n+1);
	bool f=true;
	for(int i=1;i<=n;i++){
		a[i][1]=aa[i].one;
		a[i][0]=aa[i].two;
		a[i][2]=aa[i].num;
		if(f&&aa[i].num==num)num=i,f=!f;
	}
//	for(int i=1;i<=n;i++){
//	printf("%lld %lld %lld\n",a[i][0],a[i][1],a[i][2]);
//	}
	for(int i=1;i<=n;i++){
//		printf("%lld %lld %lld %lld %lld\n",a[i][2],st[a[i][2]],a[i][1],a[num][1],a[num][0]);
		if(a[i][st[a[i][2]]]<a[num][1]&&a[i][st[a[i][2]]]<a[num][0]){
			ans++;
			m-=a[i][st[a[i][2]]];
			change(st[a[i][2]]);
		}
	}
//	printf("%lld %lld %lld",num,sum,a[num][2]);
	ans+=2*(m/sum);
	m%=sum;
//	printf("%lld ",m);
	if(m==0){
		write(ans);
		return 0;
	}
	for(int i=1;i<=n;i++){
		q.push({a[i][st[a[i][2]]],i});
	}
	while(m>=q.top().first){
		auto it=q.top();
		q.pop();
		m-=it.first;
		ans++;
		change(st[a[it.second][2]]);
		q.push({a[it.second][st[a[it.second][2]]],it.second});
	}
	//	for(int i=1;i<=n;i++){
//		write(aa[i].one);
//		printf(" ");
//		write(aa[i].two);
//		printf("\n");
//	}
	write(ans);
	return 0;
}
//Hello world! 
