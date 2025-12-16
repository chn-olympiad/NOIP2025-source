#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
struct node{
	ull px,py;
	node(ull x,ull y){px=x;py=y;}
};
inline ull rd(){
    ull f=1ll,ret=0;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        ret=ret*10+c-'0';
        c=getchar();
    }
    return ret*f;
}
ull n,m,cdmin=LONG_LONG_MAX,x1i,y1i,ret,ans,posx,posy,cntcand=LONG_LONG_MAX,de=LONG_LONG_MAX;
vector <node> cand;
vector <ull> cand2;
bool cmp (node i,node j){
	return i.px<j.px;
}
bool cmp1 (ull i,ull j){
	return i<j;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    n=rd(),m=rd();
    ret=m;
	for(ull i=0;i<n;i++){
		x1i=rd(),y1i=rd();
		if(cdmin>x1i+y1i){
			de=y1i;
			cdmin=x1i+y1i;
		}
		if(cdmin==x1i+y1i){
			de=min(de,y1i);
			
		}
		cand.push_back(node(x1i,y1i));
	}
	
	cand2.push_back(129000000000);
    sort(cand.begin(),cand.end(),cmp);
    
    node it=*cand.begin();
    for(ull i=0;i<n;i++){
		
		it=cand[i];
		
		if((it.px)*2 > cdmin){ break;}
		
		if(ret<=0 || ret-it.px<0) break;
		cntcand=min(cntcand,it.py);
		ret-=it.px;
		
		
		ans++;
		posx++;
		
	}
	if(ret>=cdmin) ans+=ret/cdmin*2,ret=ret%cdmin;
	if(ret>cntcand) ans++,ret-=cntcand;
	if(ret>de) ans++;
	
	cout<<ans<<"\n";
    
    
    return 0;
}
