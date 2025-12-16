#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5;
int read(){
	int f=1;
	int x=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<3)+(x<<1)+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
int n;
int x[N];
int y[N];
int m;
int ans;
int minn;
struct nd{
	int id,z,fl;
	bool operator < (const nd &b)const{
		return z>b.z;
	}
};
priority_queue<nd>q;
struct nk{
	int id,z;
}X[N];
bool cmp(nk a,nk b){
	return a.z<b.z;
}
int ID;
int top;
bool F[N];
bool pd(int sm){
	if(sm>=0)return 1;
	return 0;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	minn=LONG_LONG_MAX;
	for(int i=1;i<=n;i++)x[i]=read(),y[i]=read();
	for(int i=1;i<=n;i++){
		if(x[i]+y[i]<minn){
			minn=x[i]+y[i];
			ID=i;
		}
	}
	for(int i=1;i<=n;i++){
		if(i==ID)continue;
		top++;
		X[top].id=i;
		X[top].z=x[i];
	}
	sort(X+1,X+1+top,cmp);
	for(int i=1;i<=(top/2)*2;i+=2){
		if(X[i].z+X[i+1].z<minn){
			m-=X[i].z;
			if(pd(m)==0){
				cout<<ans<<"\n";
				return 0;
			}
			ans++;
//			q.push((nd){X[i].id,y[X[i].id],1});
			m-=X[i+1].z;
			if(pd(m)==0){
				cout<<ans<<"\n";
				return 0;
			}
			ans++;
//			q.push((nd){X[i+1].id,y[X[i+1].id],1});
		}
		else{
			F[i]=F[i+1]=1;
		}
	} 
	F[top]=1;
	bool pf=0;
	for(int i=1;i<=top;i++){
		if(X[i].z+x[ID]<minn&&F[i]){
			F[i]=0;
			pf=1;
			m-=X[i].z;
			if(pd(m)==0){
				cout<<ans<<"\n";
				return 0;
			}
			ans++;
			m-=x[ID];
			if(pd(m)==0){
				cout<<ans<<"\n";
				return 0;
			}
			ans++;
			break;
		}
	}
	for(int i=1;i<=top;i++){
		if(F[i]==1) q.push((nd){X[i].id,x[X[i].id],0});
		else q.push((nd){X[i].id,y[X[i].id],1});
	}
	if(pf){
		m-=y[ID];
		if(pd(m)==0){
			cout<<ans<<"\n";
			return 0;
		}
		ans++;
	}
	q.push((nd){ID,x[ID],0});
	ans+=(m/minn)*2;
	m%=minn;
	while(!q.empty()){
		nd now=q.top();
		q.pop();
		m-=now.z;
		if(m<0)break;
		ans++;
		if(now.fl==1) q.push((nd){now.id,x[now.id],0});
		if(now.fl==0) q.push((nd){now.id,y[now.id],1});
	}
	cout<<ans<<"\n";
	return 0;
}
