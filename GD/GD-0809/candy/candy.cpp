#include<bits/stdc++.h>
//#include<vector>
#define int long long
using namespace std;
const int N=1000006;
int n,m;
struct candy{
	int x;
	int y;
	double k;
};
candy a[N];
bool cmp(candy x,candy y){
	if(x.k==y.k){
		return x.x<y.x;
	}
	return x.k<y.k;
}
bool cmpx(candy x,candy y){
	return x.x<y.x;
}
struct cdy{
	double p;
	int p2;
	int id;
	bool f;
//	void prt(){
//		printf("%lld %lf %d %d\n",id,p,p2,f);
//	}
	bool operator < (const cdy &oth) const{
		return p<oth.p;
	}
};
vector<cdy> c;
struct cy{
	int y;
	int id;
	bool operator < (const cy &oth) const{
		return y<oth.y;
	}
};
vector<cy> b;
bool vis[N];
bool db[N]; 
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	bool eq=true;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		if(a[i].x!=a[i].y){
			eq=false;
		}
		a[i].k=(double)((double)a[i].x+(double)a[i].y)*1.0/2.0;
//		cout<<a[i].k<<"\n";
		c.push_back({a[i].k,a[i].x+a[i].y,i,true});
		c.push_back({a[i].x,a[i].x*2,i,false});
		b.push_back({a[i].x,i});
	}
	if(eq){
		int ans=0;
		sort(a+1,a+n+1,cmpx);
		for(int i=1;i<=n;i++){
			int cnt=m/a[i].x;
			ans+=cnt;
			m-=cnt*a[i].x; 
		}
		cout<<ans;
		return 0;
	}
	
	sort(c.begin(),c.end());
	int ans=0;
	
//	for(cdy i : c){
//		i.prt();
//	}puts("");
	
	for(cdy i : c){
		if(i.p>m){
			break;
			//没钱了 
		}
		
		//第一颗非常便宜 
		if(i.f==false&&vis[i.id]==false){
			vis[i.id]=true;
			ans+=1;
			m-=i.p;
//			cout<<"buy(one) : "<<i.p<<" "<<i.id<<"\n";
		}
		//没有卖第一颗，第二颗便宜 
		else if(i.f==true&&vis[i.id]==false){
			vis[i.id]=true;
			int cnt=m/(i.p2);
			ans+=cnt*2;
			m-=(i.p2*cnt);
			db[i.id]=true;
//			cout<<"buy(double) : "<<i.p<<" "<<i.id<<" * "<<cnt*2<<"\n";
		}
		//买了第一颗，第二颗也便宜 
		else if(i.f==true&&vis[i.id]==true){
			int pos=i.id;
			int x=a[pos].x;
			m+=x;
			ans-=1;//反悔 
			int cnt=m/(i.p2);
			ans+=cnt*2;
			m-=(i.p2*cnt);
			db[pos]=true;
//			cout<<"rebuy : "<<i.p<<" "<<i.id<<" * "<<cnt*2<<"\n";
		}
	}
	
	sort(b.begin(),b.end());
	
	for(cy i : b){
		if(db[i.id]&&m>i.y){
			ans++;
			m-=i.y;
//			cout<<"last_one : "<<i.y<<" "<<i.id<<" \n";
		}
		if(m<i.y) {
			break;
		}
	}
	
//	cout<<m<<"\n";
	
	printf("%lld",ans);
	return 0;
}
/*
优先队列
维护价格最低的糖果
每一次购买都是转换价格
nlogn*(mlogn)
如果发现有糖果的y仍然小于剩下所以糖果的价格，
那么就利用除法优化 
*/
