# include<cstdio>
# include<cstring>
# include<iostream>
# define V inline void
# define ll long long

using namespace std;
const int N=1e5+10,inf=0x3f3f3f3f;
int n,siz,Min;
ll m,ans;
int a[N][2],jl[N];//每种糖买了几次？ 
struct Heap{
	int x,s;
}heap[N];
bool pd() {
	int k=heap[1].x;
	if(heap[1].s+a[k][jl[k]%2]<Min) return 1;
	if(heap[1].s+heap[2].s<Min && siz>=2) return 1;
	if(heap[1].s+heap[3].s<Min && siz>=3) return 1;
	return 0;
}
V push(int x,int y) {
	heap[++siz]=(Heap){x,y};
	int s=siz,p;
	while(s>1) {
		p=s/2;
		if(heap[p].s<=heap[s].s) break;
		swap(heap[p],heap[s]);
		s=p;
	}
	return ;
}
V pop() {
	heap[1]=heap[siz--];
	int p=1,s;
	while(p*2<=siz) {
		s=p*2;
		if(s+1<=siz && heap[s+1].s<heap[s].s) s++;
		if(heap[p].s<=heap[s].s) break;
		swap(heap[p],heap[s]);
		p=s; 
	}
	return ;
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	scanf("%d%lld",&n,&m);
	Min=inf;
	for(int i=1;i<=n;i++) {
		scanf("%d%d",&a[i][1],&a[i][0]);//先奇数后偶数 
		Min=min(Min,a[i][0]+a[i][1]);
		push(i,a[i][1]); 
	}
	while(m) {
		if(!pd()) {//找最小组 
			break;
		}
		if(m>=heap[1].s) {
			ans++;
			m-=heap[1].s;
			int x=heap[1].x;
			jl[x]++;	
			pop();
			push(x,a[x][(jl[x]+1)%2]);
		} else break;
	}
	ans+=(m/Min)*2;
	m%=Min;
	while(m) {
		if(m>=heap[1].s) {
			ans++;
			m-=heap[1].s;
			int x=heap[1].x;
			jl[x]++;
			pop();
			push(x,a[x][(jl[x]+1)%2]);
		} else break;
	}
	printf("%lld",ans);
	return 0;
}
