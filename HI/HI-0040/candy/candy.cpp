#include<bits/stdc++.h>
using namespace std;
using ull=long long;
const int N=1E5+10,inf=0x3f3f3f3f;
struct node{
	int id=0,a=0,b=0,c=0;//原始数据 
	bool used=0; 
	node(int d,int x,int y):id(d),a(y),b(x){c=x+y;}node(){}
	bool operator<(const node&_)const{
		if(a!=_.a)return a<_.a;
		return c>_.c;
	} 
};vector<node>a;
inline int read(){
	int f=1,a=0;char c=getchar();
	while(c<48||c>57){if(c=='-')f=-1;c=getchar();}
	while(c>47&&c<58){a=10*a+c-48;c=getchar();}
	return a*f;
}inline ull uread(){
	ull a=0;char c=getchar();
	while(c<48||c>57)c=getchar();
	while(c>47&&c<58){a=10*a+c-48;c=getchar();}
	return a;
}int main(){
	freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
	int n=read();ull m=uread();
	a.reserve(n+10);
	for(int i=0;i<n;i++)a.emplace_back(i,read(),read());
	sort(a.begin(),a.end());
	//for(auto&i:a)printf("%d %d %d\n",i.a,i.b,i.c);
	//糖果数量要最大，怎么选？感觉要先选单颗价值小的，然后选择综合价值最小的一直加 
	//存在冲突，两颗价值最小的和单颗价值最小的可能是同一种 
	//先选出拿两颗代价最小的，如果相同则a大的优先，这样更好 
	int mc=inf,anow=-1,mcid;
	for(auto&i:a){
		if(i.c<=mc){
			if((i.c==mc&&i.a>=anow)||(i.c<mc)){
				mc=i.c;
				anow=i.a;
				mcid=i.id;
			}
		} 
	}double q=mc/2;//找到c最小的，并且记录它的id ;q存储目前c最小的平均一颗的钱 
	ull ans=0;
	for(int p=0;p<n;p++){
		if(m-a[p].a<0)break;
		if(a[p].a>=q){//单颗价值太高
			ans+=(m/mc)*2;m=m%mc;//剩下的直接从c最小的添加 
			//分几种情况：再从mc拿一个a;回滚并从mc拿一对; 最后再判断能不能把这个也拿上
			if(a[mcid].used==0&&m>=a[mcid].a){
				ans++;m-=a[mcid].a;
			}else if(p>0&&a[p-1].a+m>=mc){
				ans++;a[p-1].used=0;m=m+a[p-1].a-mc;
			}if(a[p].a<=m)ans++;
			break;
		} 
		ans++; m-=a[p].a; a[p].used=1;
	}//printf("%d %d\n%llu",mc,mcid,ans); 
	//sort(a.begin(),a.end(),[](node a,node b){return a.a<b.a;});
	//for(auto&i:a)printf("%d %d id=%d\n",i.a,i.c,i.id);
	printf("%llu",ans);
	return 0;
	//会不会出现一种情况：c最小的a也很小，但是他的b很大 
	//那就不跳过？也不行？好像倒也可以，因为买他总是买偶数颗 
	//哦对哦，mc对应的a可以最多在被选一次，也要考虑 
}
