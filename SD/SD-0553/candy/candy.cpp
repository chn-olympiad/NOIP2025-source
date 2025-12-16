#include<bits/stdc++.h>
using namespace std;
#define LL long long 

LL n,m;
LL ans=0;

struct A{
	LL a,b,used,idx;
}q[100006];
struct Node{
	LL data,idx;
}p[100006];

bool cmpp(Node c,Node d){
	return c.data<d.data; 
}

//暴力 
void dfs(LL cnt,LL mn){
	if(mn>m){
		ans=max(ans,cnt-1);
		return;
	}
	for(int i=1;i<=n;i++){
		if(q[i].used==0){
			q[i].used=1;
			dfs(cnt+1,mn+q[i].a);
			q[i].used=0;
		}else{
			q[i].used=0;
			dfs(cnt+1,mn+q[i].b);
			q[i].used=1;
		}
	}
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	bool flag=1;
	bool f=1;
	bool noo=1;
//	LL cntt=0;
	LL minp=1e9+10;
	LL minh=1e9+10;
	for(int i=1;i<=n;i++){
		cin>>q[i].a>>q[i].b;
		if(q[i].a!=q[i].b){
			flag=0;
		}
		if(q[i].a<=m || q[i].b<=m){
			noo=0;
		}
		if(q[i].a<=q[i].b){
			f=0;
		}
		minp=min(minp,q[i].b);
		minh=min(minh,q[i].a+q[i].b);
		q[i].used=0;
	}
	
	if(flag){
		cout<<m/minp;	//15分 特殊性质A 
	}else{
		if(n==1){
			LL anss=-1;
			int cost=0;
			while(cost<=m){
				anss++;
				if(q[1].used==0){
					cost+=q[1].a;
					q[1].used=1;
				}else{
					cost+=q[1].b;
					q[1].used=0;
				}
			}
			cout<<anss;		//n=1 5分
		}else{
			if(n<=10){
				if(noo){
					cout<<0;
				}else{
					dfs(0,0);		//暴力25分（包含n=1) 
					cout<<ans;
				}
			}else{	
				if(noo){
					cout<<0;
				}else{
					//priority_queue<Node>p;		//小顶 
					for(int i=1;i<=n;i++){
						p[i].data=q[i].a;
						p[i].idx=i;
					}
					LL nans=0;	//当前数量 
					LL cntt=-1;	//答案 
					while(nans<=m){
						cntt++;
						sort(p+1,p+1+n,cmpp);		 
						nans+=p[1].data;
						if(p[1].data==q[p[1].idx].a){
							p[1].data=q[p[1].idx].b;
						}else{
							p[1].data=q[p[1].idx].a;
						}
					}
					cout<<cntt;
//					if(f){
//						sort(q+1,q+1+n,cmpp);
//						bool ff=0;
//						LL cntt;
//						LL ansss;
//						for(int i=1;i<=n;i++){
//							if(cntt+q[i].a>m){
//								ansss=i-1;
//								ff=1;
//							}
//						}
//						if(ff){
//							cout<<ansss;
//						}
//					}else{
//						cout<<m/minh;		
//					}
				}
			}
		}
	}
	
	return 0;
}
