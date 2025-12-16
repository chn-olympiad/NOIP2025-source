#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll read(){
	ll op=1,asd=0;
	char c;
	c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-'){
			op=-1;
		}
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		asd*=10; 
		asd+=c-'0';
		c=getchar();
	}
	return op*asd;
}
ll n,m,a[200001],b[200001],c[200001],d[200001],dd=0,kl=0;
struct node{
	ll aa,bb,cc;
};
//node h[200001];
//bool cmp(node x,node y){
//	return x.cc<y.cc;
//}
priority_queue<ll,vector<ll>,greater<ll> > pq;
ll hc=21474836470;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read();
		c[i]=a[i]+b[i];
		if(a[i]<=b[i]){
			d[++dd]=a[i];
			swap(a[i],b[i]);
		}
	//	h[i].aa=a[i];
	//	h[i].bb=b[i];
	//	h[i].cc=c[i];
		pq.push(a[i]);
		hc=(hc<c[i]?hc:c[i]);
	}
	//cout<<"hc"<<hc<<endl;
	//sort(h+1,h+1+n,cmp);
	ll iop=1;
	if(dd!=0){
		sort(d+1,d+dd+1);
		while(1){
			if(iop>dd||m<d[iop]){
				break;
			}
			if(d[iop]*2<hc){
				kl++;
				m-=d[iop];//cout<<d[iop]<<endl;
				iop++;
				
			}else{
			//	cout<<"dop"<<d[iop]<<endl;
				break;
			}
		}
	}
	kl+=(m/hc)*2;
	m%=hc;
	//cout<<"m:"<<m<<endl ;
	if(dd!=0){
		for(int i=iop;i<=dd;i++){
			pq.push(d[i]);
		}
	}
	while(1){//cout<<pq.top()<<endl;
		if(pq.empty()||m<pq.top()){
			break;
		}
		m-=pq.top();
		
		pq.pop();
		kl++;
	}
	cout<<kl;
	return 0;
} 
