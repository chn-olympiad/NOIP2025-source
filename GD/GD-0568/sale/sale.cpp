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
struct node{
	ll b,a,c;
};

bool cmp(node x,node y){
	if(x.b==y.b){
		return x.a>y.a;
	}else{
		return x.b>y.b;
	}
}
node c[500001];
struct ccmp{
	bool operator()(node x,node y)const{
		return x.c<y.c;
	}
};
ll C,t;
ll n,m,a[500001],b[500001];
ll chec(ll op){
	for(int i=1;i<=n;i++){
		b[i]=(op&1);
		op>>1;
		b[i]+=1;
		c[i].c=b[i];
		b[i]=a[i]/b[i];
		c[i].b=b[i];
		c[i].a=a[i];
		
	} 
	sort(c+1,c+1+n,cmp);
	ll mm=m,iop=0;
	for(int i=1;i<=n;i++){
		if(mm>=c[i].b){
			mm-=c[i].c;
			iop+=c[i].a;
		}
	} 
	return iop;
}
ll fff(ll op){
	for(int i=1;i<=n;i++){
		b[i]=(op&1);
		op>>1;
		b[i]+=1;
		c[i].c=b[i];
		b[i]=a[i]/b[i];
		c[i].b=b[i];
		c[i].a=a[i];
		
	} 
	sort(c+1,c+1+n,cmp);
	ll mm=m,iop=0,jkl=-1;
	if(mm%2==1){
		for(int i=1;i<=n;i++){
		if(c[i].c==1){
			mm-=c[i].c;
			iop+=c[i].a;
			jkl=i;
			break;
		}
	}
	mm--; 
	}
	priority_queue<node,vector<node>,ccmp> pq;
	ll fgh=0,sdf=0;
	for(int i=1;i<=n;i++){
		if(c[i].c==1&&fgh==0){
			fgh++;
			sdf=c[i].a;
		}else if(c[i].c==1&&fgh==1){
			fgh=0;
			sdf+=c[i].a;
			node asd;
			asd.a=sdf;
			asd.b=sdf/2;
			asd.c=2;
			pq.push(asd);
		}
		if(c[i].c==2){
			pq.push(c[i]);
		}
	}
	if(fgh==1){
			fgh=0;
		//	sdf+=c[i].a;
			node asd;
			asd.a=sdf;
			asd.b=sdf/2;
			asd.c=2;
			pq.push(asd);
		}
		
	for(int i=1;i<=n;i++){
		node azx=pq.top();
		if(mm>=azx.b){
			mm-=1;
			iop+=azx.a;
		}
		pq.pop();
	} 
	return iop;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();
	t=read();
	for(int qwer=1;qwer<=t;qwer++){
		n=read();
		m=read();
		ll kl=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			a[i]*=2;
		}
		for(int i=0;i<(1<<n);i++){
			ll iop=chec(i);
			ll op=fff(i);
			if(op==iop){
				kl++;
			}
		}
		cout<<kl<<endl;
	}
	
	return 0;
} 

