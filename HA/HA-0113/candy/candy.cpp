#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=114514;
int n,m;
struct candy{
	int l,r;
	int num,idx;
}a[maxn]; 
candy minn={0,0,1e18+5,0};
bool cmp1(candy x,candy y){
	return x.l<y.l;
}
bool cmp2(candy x,candy y){
	return x.num<y.num;
}
priority_queue<int,vector<int>,less<int> > q;
int num=0,pos=0;
bool flag=0;
bool b[maxn];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].l>>a[i].r;
		a[i].num=a[i].l+a[i].r;
		a[i].idx=i;
		if(a[i].num<minn.num){
			minn=a[i];
		}
	}
//	cout<<minn.num<<' '<<minn.idx<<endl;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(a[i].idx==minn.idx){
			pos=i-1;
//			cout<<i<<' '<<m<<endl;
			break;
		}
		m-=a[i].l;
		b[i]=1;
		num++;
		q.push(a[i].l);
	}
	int mod=m%minn.num;
	num+=m/minn.num*2;
	//cout<<minn.l<<' '<<minn.r<<endl;
	if(mod>=minn.l){
		mod-=minn.l;
		num++;
		q.push(minn.l);
		pos++;
		b[pos]=1;
	}
	int pos2=pos;
	//cout<<mod<<endl;
	int j=0;
	while(!q.empty()){
		mod+=q.top();
	
		if(mod>=minn.num){
			//cerr<<pos<<' ';
			b[pos]=0;
			pos--;
			num+=(mod/minn.num)*2;
			//cout<<q.top()<<' ';
			num--;
			mod%=minn.num;
		}else{
			mod-=q.top();
			break;
		}
		q.pop();
	}
	for(int i=1;i<=pos2;i++){
		if(b[i]==0){
			if(mod>=a[i].l){
				num++;
				mod-=a[i].l;
			}
			b[i]=1;
		}
	}
	cout<<num;
	return 0;
} 
/*
看题，显然考虑dp or 贪心 
观察数据范围，不是背包 
1.贪心
贪心的策略很显然，全买总和最小的糖果即可
在此之前，先把第一次买的时候价格更小的买走
对于剩余的奇偶性进行分讨 
*/
