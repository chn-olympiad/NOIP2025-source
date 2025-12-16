#include<bits/stdc++.h>
#define ll long long
#define FOR(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
ll n,m;
ll mins;
ll minp;
ll first,second;
ll minfirst,minsecond;
ll k;
ll ans;
ll sum;
bool flag;
ll jian;
ll jia;
struct Node{
	ll s;//属于第几种糖果 
	ll v;//价格是多少 
	ll q;//属于第几价格 
}a[200010];
bool cmp(Node a,Node b){
	return a.v<b.v;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	flag=false;
	FOR(i,1,n){
		cin>>first>>second;
		if(mins==0||first+second<mins) {
			mins=first+second;
			minp=i;
			minfirst=first;
			minsecond=second;
		}
		a[++sum].v=first;
		a[sum].s=i;//属于第几个糖果 
		a[sum].q=1;//第几价格
		a[++sum].v=second;
		a[sum].s=i;
		a[sum].q=2;
	}
	sum=0;
	ans=(m/mins);
	ans*=2;
	m%=mins;
	if(m>=minfirst) {
		ans++;
		m-=minfirst;//一个不剩 
		k++;
	}
	sum=max(sum,ans);
//	cout<<ans<<" ";
//	if(m==0) {
//		cout<<ans;
//		return 0;
//	}
	sort(a+1,a+1+n*2,cmp);
//	FOR(i,1,sum) cout<<a[i].v<<" ";cout<<endl;
	k=0;//第k次借用 
	FOR(i,1,n*2){
//		cout<<a[i].v<<" ";
		if(a[i].v>=max(minfirst,minsecond)) {//已经买了所有能买的糖果了 
			cout<<sum;
			return 0;
		}
//		if(a[i].s==minp) flag=true;
		if(a[i].q==1){//只买第一种糖果 
			m-=a[i].v;
			ans++;
				/*
				出现少买两颗糖,却只能多买一颗糖的情况 
				*/
//				if(jian==2&&jia==0){
//					cout<<ans+jian;
//					return 0;
//				}
			while(m<0){
				if(k%2==0) m+=minsecond;
				else m+=minfirst;
				ans--;
				k++;
			}
			sum=max(sum,ans);
		}
	}
	return 0;
}
/*
3 15
1 7
2 3
3 1
其实这是第二版 
*/
