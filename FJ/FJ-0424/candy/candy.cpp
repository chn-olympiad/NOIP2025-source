#include<cstdio>
#include<queue>
using namespace std;
struct node{
	long long d,id;
	bool friend operator <(node n1,node n2){
		return n1.d>n2.d;
	}
}ji[100005],ou[100005];
priority_queue<node>q;
int n,f[100005];
long long m,mi=1e18;
long long cnt=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&ji[i].d,&ou[i].d);
		ji[i].id=i;
		ou[i].id=i;
		q.push(ji[i]);
		if(ji[i].d+ou[i].d<mi)mi=ji[i].d+ou[i].d;
		f[i]=1;
	}
	while(1){
		node t1=q.top();
		q.pop();
		node t2=q.top();
		if(t1.d+t2.d<mi){
			m=m-t2.d-t1.d;
			if(m<0)break;
			cnt+=2;
			q.pop();
			if(f[t1.id]==1){
				f[t1.id]=0;
				q.push(ou[t1.id]);
			}else{
				f[t1.id]=1;
				q.push(ji[t1.id]);
			}
			if(f[t2.id]==1){
				f[t2.id]=0;
				q.push(ou[t2.id]);
			}else{
				f[t2.id]=1;
				q.push(ji[t2.id]);
			}
		}else{
			if(f[t1.id]==1)q.push(ji[t1.id]);
			else q.push(ou[t1.id]);
			break;
		}
	}
	long long cc=m/mi;
	m-=mi*cc;
	cnt+=cc*2;
	while(1){
		node to=q.top();
		m-=to.d;
		if(m<0)break;
		cnt++;
		q.pop();
		if(f[to.id]==1){
			f[to.id]=0;
			q.push(ou[to.id]);
		}else{
			f[to.id]=1;
			q.push(ji[to.id]);
		}
	}
	printf("%lld",cnt);
	return 0;
}
