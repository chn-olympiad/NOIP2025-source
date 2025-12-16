#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100086
#define endl '\n'
ll n,m,s,tgw[N],tgmax,mmin,ans,ymin,ys,cc;
//tgw==一组糖果总价 tgmax==糖果总价最小 ymin==糖果总价最小的偶数颗糖小于第几组糖果的偶数颗糖 ys=剩余未花完的钱 cc==购买的tgmax组数 
struct q {
	ll js,os;
} tg[N];
//js==奇数 os==偶数 
bool cmp(q A,q B) {
	return A.js==B.js?A.os<B.os:A.js<B.js;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1; i<=n; i++)cin>>tg[i].js>>tg[i].os;
	sort(tg+1,tg+n+1,cmp);
//	for(ll i=1;i<=n;i++) {
//		cout<<tg[i].js<<" "<<tg[i].os<<endl; 
//	}
	for(ll i=1;i<=n;i++) {
		tgw[i]=tg[i].js+tg[i].os; 
	}
	mmin=1e9+7;
	for(ll i=1;i<=n;i++){
		if(tgw[i]<mmin){
			mmin=tgw[i];
			tgmax=i;
		}
	}
	cc=m/mmin;
	ys=m%mmin;
	for(int i=1;i<=n;i++){
		if(tg[i].js<tg[tgmax].os+ys)ymin=i;
		else break; 
	}
	ll ccc=tg[tgmax].os+ys,zoi=0;
	bool fa=0;
	for(ll i=1;i<=n;i+=2){
//		if(i==tgmax&&(tg[i+2].js+tg[i+1].js<ccc)){
//			ans+=3;
//			ccc=ccc-(tg[i+2].js+tg[i+1].js);
//			fa=1;
//			i++;	
//		}
//	    else if(i==(tgmax-1)&&((tg[i+2].js+tg[i].js<ccc))){
//			ans+=3;
//			ccc=ccc-(tg[i+2].js+tg[i].js);
//			fa=1;
//			i++;	
//		}
		 if(tg[i].js+tg[i+1].js<ccc){
			ans+=3;
			ccc=ccc-(tg[i].js+tg[i+1].js);
			fa=1;
		}
		else{
			if(i<n)zoi=i;
			else zoi=n;
			if(fa==1)cc--;
			break;
		}
	}
	bool azoi=0;
	if(zoi<tgmax){
		ccc+=tg[tgmax].js;
		for(ll i=zoi;i<=n;i+=3){
			if(tg[i].js+tg[i+1].js+tg[i-2].js<ccc){
				ans++;
				ccc=ccc-(tg[i].js+tg[i+1].js+tg[i-2].js);
				azoi=1;
			}
			else{
				if(azoi==0)ccc-=tg[tgmax].js;
				zoi=i;
				break;
			}
		}	
	} 
	if((tg[zoi].js<=ccc&&tg[zoi].js!=tg[tgmax].js)||tg[zoi].os<=ccc)ans++;
	ans+=(cc*2);
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3
*/
/*
嘶嘶嘶嘶嘶嘶嘶嘶嘶嘶嘶嘶~
一条蛇划过
-——-————————————---
oioioioioioioioioioioi--------- 



8 120
3 2
7 8
4 5
9 8
7 5
1 4
3 6
5 4
*/ 
