#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m,ans,q[N],mm,b[N][2],mi=1e9;
struct node{
	ll x,y,z;
}a[N];
struct tree{
	ll l,r,la,co,lan,con;
}t[N*4];
bool cmp(node d1,node d2){
	return d1.z<d2.z;
}
void build(int p,int lx,int ry){
	t[p].l=lx,t[p].r=ry;
	if(lx==ry){
		t[p].co=a[lx].x;
		t[p].con=lx;
		return;
	}
	int mid=(lx+ry)/2;
	build(p*2,lx,mid);
	build(p*2+1,mid+1,ry);
	if(t[p*2].co>t[p*2+1].co){
		t[p].co=t[p*2+1].co;
		t[p].con=t[p*2+1].con;
	}
	else{
		t[p].co=t[p*2].co;
		t[p].con=t[p*2].con;
	}
	return;
}
void bj(int p){
	if(t[p*2].co>t[p*2+1].co){
		t[p].co=t[p*2+1].co;
		t[p].con=t[p*2+1].con;
	}
	else{
		t[p].co=t[p*2].co;
		t[p].con=t[p*2].con;
	}
	if(t[p*2].co==t[p*2+1].co){
		if(t[p].lan==t[p*2].con){
			t[p].co=t[p*2+1].co;
			t[p].con=t[p*2+1].con;
		}
		else{
			t[p].co=t[p*2].co;
			t[p].con=t[p*2].con;
		}
	}
	if(t[p*2].la<t[p*2+1].la){
		t[p].la=t[p*2+1].la;
		t[p].lan=t[p*2+1].lan;
	}
	else{
		t[p].la=t[p*2].la;
		t[p].lan=t[p*2].lan;
	}
	if(t[p*2].la==t[p*2+1].la){
		if(t[p].con==t[p*2+1].lan){
			t[p].la=t[p*2].la;
			t[p].lan=t[p*2].lan;
		}
		else{
			t[p].la=t[p*2+1].la;
			t[p].lan=t[p*2+1].lan;
		}
	}
}
void cl(int p,int ln,int lc){
	if(t[p].l==t[p].r){
		t[p].la=lc;
		t[p].lan=ln;
		return;
	}
	int mid=(t[p].l+t[p].r)/2;
	if(ln<=mid){
		cl(p*2,ln,lc);
	}
	else{
		cl(p*2+1,ln,lc);
	}
	bj(p);
	return;
}

void cc(int p,int ln,int lc){
	if(t[p].l==t[p].r){
		t[p].co=lc;
		t[p].con=ln;
		return;
	}
	int mid=(t[p].l+t[p].r)/2;
	if(ln<=mid){
		cc(p*2,ln,lc);
	}
	else{
		cc(p*2+1,ln,lc);
	}
	bj(p);
	return;
}

bool check(){
	bool f=0;
	while(t[1].la>t[1].co){
		if(t[1].lan==t[1].con) break;
		if(q[t[1].lan]>0){
			mm+=t[1].la-t[1].co;
			cl(1,t[1].lan,b[t[1].lan][q[t[1].lan]%2]);
			cc(1,t[1].con,b[t[1].con][q[t[1].con]%2]);
			q[t[1].lan]--;
			q[t[1].con]++;
			f=1;
		}
		if(mm>=t[1].co){
			mm-=t[1].co;
			cl(1,t[1].con,t[1].co);
			cc(1,t[1].con,b[t[1].con][q[t[1].con]%2]);
			q[t[1].con]++;
			f=1;
		}
	}
	return f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].z=a[i].x+a[i].y;
	}
	mm=m;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		b[i][0]=a[i].x,b[i][1]=a[i].y;
	}
	build(1,1,n);
	while(1){
		for(int i=1;i<=n;i++){
			if(mm>=a[i].z){
				ll change=mm/a[i].z;
				q[i]+=change*2;
				mm-=change*a[i].z;
				if(mm>=a[i].x){
					mm-=a[i].x;
					q[i]++;
					cl(1,i,a[i].x);
					cc(1,i,a[i].y);
				}
				else{
					cl(1,i,a[i].y);
					cc(1,i,a[i].x);
				}
			}
		}
		if(!check()){
			break;
		}
	}
	for(int i=1;i<=n;i++){
		ans+=q[i];
	}
	cout<<ans;
	return 0;
}
