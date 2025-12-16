#include<iostream>
#include<queue>
using namespace std;
int a[50005];
struct node{
	int l, r;
	long long v;
	int ls, rs;
	bool lazy; 
}tre[200005];
void set(int p, int l, int r, const long long v){
	//printf("set(p=%d,[%d,%d],v=%d)\n",p,l,r,v); 
	if(tre[p].l==l&&tre[p].r==r){
		if(v>tre[p].v){
			tre[p].v=v;
			tre[p].lazy=1;
		}return;
	}if(v>tre[p].v){
		tre[p].lazy=1;
	}else return;
	node c=tre[p];
	node lso=tre[c.ls], rso=tre[c.rs];
	//cout << v << ":l\n";
    if(l<=lso.r)set(c.ls, l, min(r, lso.r), v);
    //cout << v << ":r\n";
    if(r>=rso.l)set(c.rs, max(l, rso.l), r, v);
}void pushdown(int p){
	node c=tre[p];
	tre[p].lazy=0;
	if(c.l==c.r)return;
	//printf("pushdown(p=%d,[%d,%d])=%lld\n",p,c.ls, c.rs, c.v);
	if (tre[c.ls].v<c.v){
		tre[c.ls].v=c.v;
		tre[c.ls].lazy=1;
	}if(tre[c.rs].v<c.v){
		tre[c.rs].v=c.v;
		tre[c.rs].lazy=1;
	}if(tre[c.ls].lazy)pushdown(c.ls);
	if (tre[c.rs].lazy)pushdown(c.rs);
}int init(int n){
	queue<int> q;
	for(int i=1;i<=n;i++){
		q.push(i);
		tre[i].l=i;
		tre[i].r=i;
		tre[i].v=-1e16;
	}int tot=n;
	while(q.size()>1){
		int a=q.front();
		q.pop();
		int b=q.front();
		//printf("deal(%d:[%d,%d],%d:[%d,%d])\n",a,tre[a].l,tre[a].r,b,tre[b].l,tre[b].r);
		if(tre[b].l!=tre[a].r+1){
			q.push(a);
		}else{
			q.pop();
			tot++;
			tre[tot].l=tre[a].l;
			tre[tot].r=tre[b].r;
			tre[tot].ls=a;
			tre[tot].rs=b;
			tre[tot].v=-1e16;
			q.push(tot);
			//printf("merge(%d:[%d,%d],%d:[%d,%d])=>%d:[%d,%d]\n",a,tre[a].l,tre[a].r,b,tre[b].l,tre[b].r,tot,tre[tot].l,tre[tot].r);
		}
	}return q.front(); 
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	
	int q;
	cin >> q;
	while(q--){
		int root=init(n); 
		int le, mo;
		cin >> le >> mo;
		long long sum=0, sum2=0;
		int lt=1;
		for(int i=1;i<=n;i++){
			sum+=a[i];
			if(i>le){
				//set(root, i-le+1, i, sum);
				sum-=a[i-le];
				sum2+=a[i-le];
				if(i-lt+1>mo){
					sum2-=a[lt];
					lt++;
				}if(sum2<0){
					lt=i-le+1;
					sum2=0;
				}
			}//printf("call set(l=%d,r=%d,v=%d+%d)\n",lt,i,sum,sum2);
			if(i-lt+1>=le)set(root, lt, i, sum+sum2); 
		}sum=0, sum2=0;
		lt=1;
		for(int i=1;i<=n;i++){
			sum+=a[n-i+1];
			if(i>le){
				//set(root, i-le+1, i, sum);
				sum-=a[n-i+le+1];
				sum2+=a[n-i+le+1];
				if(i-lt+1>mo){
					sum2-=a[n-lt+1];
					lt++;
				}if(sum2<0){
					lt=i-le+1;
					sum2=0;
				}
			}//printf("call set(l=%d,r=%d,v=%d+%d)\n",n-lt+1,n-i+1,sum,sum2);
			if(i-lt+1>=le)set(root, n-i+1, n-lt+1, sum+sum2); 
		}pushdown(root);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			unsigned long long ki=tre[i].v;
			ki*=i;
			//cout << tre[i].v << "\n";
			ans^=ki; 
		}cout << ans << "\n";
	}
	
	
	return 0;
}
