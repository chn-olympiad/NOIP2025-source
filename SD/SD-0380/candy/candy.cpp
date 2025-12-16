#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0,rest;
struct p{
	long long x,y;
	long long weight;
}price[100010],firstuse[100010];
bool cmp(p a,p b){
	return a.weight<b.weight;
}
bool cmpx(p a,p b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>price[i].x>>price[i].y;
		price[i].weight=price[i].x+price[i].y;
		firstuse[i].weight=price[i].weight;
		firstuse[i].x=price[i].x;
		firstuse[i].y=price[i].y;
	}
	sort(price+1,price+1+n,cmp);
	sort(firstuse+1,firstuse+1+n,cmpx);
	long long mid=(price[1].x+price[1].y)/2;
	int t=1;
	while(firstuse[t].x<=mid){
		ans++;
		m-=firstuse[t].x;
		t++;
	}
    ans+=(m/price[1].weight)*2;
    rest=m%price[1].weight;
    if(rest>=0&&t<=n){
        while(rest>=0&&t<=n){
    	    rest-=firstuse[t].x;
        	t++;
    	    ans++;
	    }
	    t--;
	    rest+=firstuse[t].x;
	    ans--;
    }
    if(rest+firstuse[t-1].x>=price[1].weight){
    	ans++;
	} 
	cout<<ans<<endl;
	return 0;
}
//rp++
//rp++
//rp++
//rp++
//rp++
//rp++
//rp++
//rp++
