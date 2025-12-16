/*
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=2e5+5,inf=1e18;
int n,m,x[maxn],y[maxn],hep_size,ans,Max,lstid;
struct node{
	long double num;
	int id,op;
	bool operator<(const node &b)const{return num<b.num||(num==b.num&&op>b.op);}
}hep[maxn<<1];
int rd(){
	int res=0,y=1;char ch=getchar();
	while(!isdigit(ch)){if(ch=='-') y=-y;ch=getchar();}
	while(isdigit(ch)) res=(res<<3)+(res<<1)+(ch&15),ch=getchar();
	return res;
}
void push(long double num,int id,int op){
	hep[++hep_size]=(node){num,id,op};int son=hep_size;
	while(son>1&&hep[son]<hep[son>>1]) swap(hep[son],hep[son>>1]),son>>=1;
}
node get(){
	node now=hep[1];hep[1]=hep[hep_size--];int fa=1,son;
	while(fa*2<=hep_size){
		if(fa*2+1>hep_size||(hep[fa*2]<hep[fa*2+1])) son=fa*2;else son=fa*2+1;
		if(hep[son]<hep[fa]) swap(hep[fa],hep[son]),fa=son;else break;
	}
	return now;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=rd();m=rd();
	for(int i=1;i<=n;i++){
		x[i]=rd();y[i]=rd();
		if(x[i]<y[i]) push((long double)x[i],i,1);
		else push((long double)(x[i]+y[i])/2.0,i,2);
	}
	x[0]=inf;y[0]=inf;
	while(m){
		node now=get();
		if(now.op==1){
			if(m>=(int)now.num){
				ans++;
				int num=(int)now.num;
				Max=max(Max,num);
				m-=num;
				swap(x[now.id],y[now.id]);
				push((long double)(x[now.id]+y[now.id])/2.0,now.id,2);
				continue;
			}else break;
		}
		lstid=now.id;
		int num=(int)(now.num*2);
		int cnt=m/num;
		m-=cnt*num;
		ans+=cnt*2;
		break;
	}
	for(int i=1;i<=n;i++){
		if(x[i]<=m){ans++;m-=x[i];break;}
	}
	if(Max+m>=x[lstid]+y[lstid]){ans++;m=m+Max-x[lstid]-y[lstid];}
	printf("%lld\n",ans);
	return 0;
}