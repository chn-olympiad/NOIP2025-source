#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int read(){
	int k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar(); 
	return k*f;
}
struct node{
	int x,y,id;
}e[N],f[N];
int vis1[N],vis2[N],vis3[N];
int flag,n,m,sum,cnt,ans,res=1e11,pos;
bool cmp1(node a,node b){
	return a.x<b.x;
}
bool cmp2(node a,node b){
	return a.y<b.y;
}
bool cmp3(node a,node b){
	return (a.x+a.y==b.x+b.y?a.x<b.x:a.x+a.y<b.x+b.y);
}
int gg,jj=1e10,ll=1e10;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
	e[i].x=read();
	e[i].y=read();
	res=min(res,e[i].x+e[i].y);
	e[i].id=i;
    f[i]=e[i];	
}
    e[0].x=1e10;
    e[0].y=1e10;
    e[n+1].x=1e10,e[n+1].y=1e10;
    for(int i=1;i<=n;i++)
    {
    	if(e[i].x+e[i].y==res) vis1[i]=1,ll=min(ll,e[i].x);
	}
    sort(e+1,e+1+n+1,cmp1);
    int anss=res;
    for(int i=1;i<=n;i++)
    {   sum+=e[i].x;
    jj=min(jj,e[i].y);
        if(vis1[e[i].id])  anss=min(anss,res-e[i].x);
    	if(e[i].x+e[i+1].x>=anss) {
    		if(anss!=res) {
    			gg=1;pos=i;break;
			}
			else{
    		pos=i;break;}
		}
	}
    if(m<sum) {
    	sum=0;
    	for(int i=1;i<=n;i++){
    	sum+=e[i].x;
    	if(sum>m) {pos=i;break;}
    	cout<<pos-1;
        }
	}
	
else{
	int x=m-sum;
	if(gg){
		int pp=x%res;//8
		int qq=x/res;//5
		//pos=5 
		if(pp>=anss) cout<<pos+qq*2+1;
		else cout<<pos+qq*2+(pp>=min(e[pos+1].x,jj));
	}
	else{
		if(x+e[pos].x>=res){
		int u=x+e[pos].x;	
		int uu=u%res;
		int uuu=u/res;
		if(uu>=ll) cout<<pos-1+uuu*2+1;
		else cout<<pos-1+uuu*2+(min(e[pos-1].x,jj)<=uu);	
		}
		else {
			cout<<pos;
		}
	}
}
	return 0;
} 
