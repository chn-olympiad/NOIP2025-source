#include<bits/stdc++.h>
using namespace std;
typedef long long qwq;
const qwq maxn=1e5+5; 

qwq xc[maxn],yc[maxn],nowc[maxn];
qwq n,m,ans;
struct candy{
	qwq x,y;
};
candy c[maxn];

bool cmp(candy c1,candy c2){
    qwq ct1=c1.x+c1.y;
    qwq ct2=c2.x+c2.y;
    if(ct1!=ct2) return ct1<ct2;
    else return c1.x<c2.x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		nowc[i]=c[i].x;
	}
	sort(c+1,c+n+1,cmp);
	double flg=c[1].x+c[1].y;
    for(int i=1;i<=n;i++){
    	if(c[i].x*2.0<=flg){
    		m-=c[i].x;
    		ans++;
    		nowc[i]=c[i].y;
		}
	}
	while(m-(c[1].x+c[1].y)>=0){
		m-=c[1].x+c[1].y;
		ans+=2;
	}
	if(m>0){
		sort(nowc+1,nowc+n+1);
		if(m>=nowc[1]) ans++;
	} 
	cout<<ans<<endl;
	return 0;
}
 
