#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
struct node{
	int x,y;
};
node a[100005],b[100005];
int n,m,rv,pos,mq[100005],tot,f[100005];
void insert(int num,int qwq){
	f[++tot]=qwq;
	mq[tot]=num;
	int id=tot;
	while(id!=1){
		if(mq[id]<mq[id/2]){
			swap(mq[id],mq[id/2]);
			swap(f[id],f[id/2]);
			id/=2;
		}
		else break;
	}
}
int get(){
	int mark=mq[1];
	swap(mq[1],mq[tot]);
	swap(f[1],f[tot]);
	tot--;
	int id=1;
	while(id*2<=tot){
		if(id*2+1>tot||mq[id*2]<mq[id*2+1]){
			if(mq[id*2]<mq[id]){
				swap(mq[id*2],mq[id]);
				swap(f[id*2],f[id]);
				id*=2;
			}
			else break;
		}
		else{
			if(mq[id*2+1]<mq[id]){
				swap(mq[id*2+1],mq[id]);
				swap(f[id*2+1],f[id]);
				id=id*2+1;
			}
			else break;
		}
	}
	return mark;
}
bool cmpa(node x,node y){
	return x.x+x.y<y.x+y.y;
}
bool cmpb(node x,node y){
	if(x.x!=y.x) return x.x<y.x;
	else return x.y<y.y;
}
bool check(int num){
	int hwh=rv+num*(a[1].x+a[1].y),cnt=0,id=1;
	tot=0;
	insert(b[1].x,1);
	while(hwh>=mq[1]){
		int qwq=f[1];
		hwh-=get();
		if(qwq!=0) insert(b[qwq].y,0);
		id++;
		if(id<=n) insert(b[id].x,id);
		cnt++;
		if(tot==0) break;
	}
	int cnt2=0;
	hwh=rv+(num-1)*(a[1].x+a[1].y),id=1;
	tot=0;
	insert(b[1].x,1);
	while(hwh>=mq[1]){
		int qwq=f[1];
		hwh-=get();
		if(qwq!=0) insert(b[qwq].y,0);
		id++;
		if(id<=n) insert(b[id].x,id);
		cnt2++;
		if(tot==0) break;
	}
	if(cnt-cnt2>2) return 1;
	return 0;
}
signed main(){
	//freopen("candy7.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		b[i]=a[i];
	}
	sort(a+1,a+n+1,cmpa);
	sort(b+1,b+n+1,cmpb);
	rv=m-m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
	int l=1,r=m/(a[1].x+a[1].y),ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		if(check(mid)){
			ans=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	//cout<<ans<<endl;
	int rans=(m/(a[1].x+a[1].y)-ans)*2;
	rv=m-rans/2*(a[1].x+a[1].y);
	//cout<<rans<<" "<<rv<<endl;
	int id=1;
	tot=0;
	insert(b[1].x,1);
	while(rv>=mq[1]){
		int qwq=f[1];
		rv-=get();
		if(qwq!=0) insert(b[qwq].y,0);
		id++;
		if(id<=n) insert(b[id].x,id);
		rans++;
		if(tot==0) break;
		/*cout<<rv<<endl;
		for(int i=1;i<=tot;i++){
			cout<<mq[i]<<" "<<f[i]<<endl;
		}*/
	}
	cout<<rans;
	return 0;
}
