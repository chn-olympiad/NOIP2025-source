#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
int n,m,ans,f[N],a[N],b[N],cnt,sum,zu,hh;
struct node{int a,b,sum,id,mi,ff;}e[N],x[N];
bool cmp(node u,node v){
	return u.sum<v.sum;
}
bool cmp1(node u,node v){
	return u.a<v.a;
}
bool check(int mid,int cm){
	hh=0;
	for(int i=1;i<=cnt;i++) if(cm>=x[i].a) cm-=x[i].a,hh++;
	return ((2*mid+1)<hh);
}
bool check2(int mid,int cm){
	hh=0;
	for(int i=1;i<=cnt;i++) if(cm>=x[i].a) cm-=x[i].a,hh++;
	return ((2*mid)<hh);
}
bool check3(int mid,int cm){
	hh=0;
	for(int i=1;i<=cnt;i++) if(cm>=x[i].a) cm-=x[i].a,hh++;
	return (mid<hh);
}
/*
明显的有我们要选择单价尽量小的糖果，所以先按照sum排序
假设给能选的sum选完了，我们考虑 “反悔 ”
按照b排序，对于b比较大的糖果，我们考了把 b退货，换成a比较小的糖果 
感觉很可行吧。应该至少80分。 
long long！！！！ 
wssb吧，很明显，买sum的只会有一组啊喂。
替换的操作有 a,aba,ababa，当a<b
反之有 ab,abab//显然不会出现，因为sum只有一组。
考虑替换操作 从末尾可以换掉 b bab babab 
完蛋，我不会写三分 
*/
signed main(){
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin>>n>>m;
	int mm=m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		e[i].a=a[i],e[i].b=b[i];
		e[i].sum=a[i]+b[i];
		e[i].mi=min(a[i],b[i]);
		e[i].id=i;
		if(a[i]<=b[i]) x[++cnt]=e[i];////
	}
	sort(e+1,e+1+n,cmp);
	sort(x+1,x+1+cnt,cmp1);
	if(m>=e[1].sum)
		ans+=(m/e[1].sum*2),m=m-(m/(e[1].sum)*e[1].sum),zu=ans/2; 
	else{
		for(int i=1;i<=cnt;i++) if(m>x[i].a) ans++,m-=x[i].a;
		cout<<ans;
		return 0;
	}
	
	int anss=0;//完全退完 
	for(int i=1;i<=cnt;i++) if(mm>x[i].a) anss++,mm-=x[i].a;
	
	sum=e[1].sum;
	
	if(e[1].b>e[1].a){//退出来的肯定是x组+b 
//		cout<<"一"; 
		int res=0;
		int l=0,r=zu-1,fff=0;
		if(e[1].a<e[1].b){
			for(int i=1;i<=cnt;i++)
				if(x[i].a==e[1].a&&x[i].b==e[1].b){x[i].ff=x[i].a;x[i].a=x[i].b;fff=1;break;}
			sort(x+1,x+1+cnt,cmp1);
		}
		for(int i=l;i<=r;i++){
			if(check(i,i*e[1].sum+e[1].b+m)) res=max(res,hh-(2*i+1));
		}
		ans+=res;
		if(fff){
			for(int i=1;i<=cnt;i++) if(x[i].ff){x[i].a=x[i].ff;x[i].ff=0;break;}
			sort(x+1,x+1+cnt,cmp1);
		}
	}
	else if(e[1].b<e[1].a){
//		cout<<"二"; 
		int res=0;
		int l=0,r=zu;
		for(int i=l;i<=r;i++){
			if(check2(i,i*e[1].sum+m)) res=max(res,hh-(2*i));
		}
		ans+=res;
	}
	else if(e[1].a==e[1].b){
//		cout<<"三";
		int res=0;
		int l=0,r=zu*2;
		for(int i=l;i<=r;i++){
			if(check3(i,i*e[1].a+m)) res=max(res,hh-i);
		}
		ans+=res;
	}
	cout<<max(anss,ans);
	
	return 0;
}
