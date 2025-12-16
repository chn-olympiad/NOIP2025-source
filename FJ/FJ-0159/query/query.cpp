#include<iostream>
#include<cstdio>
#include<queue>
#include<cstring>
using namespace std;
const int MAXN = 5e4+5;
const int MAXQ = 1030;
int n,q;
#define S(l,r) (b[r]-b[l-1])
struct Q{
	int L;
	int R;
};
struct QueNode{
	int r;
	long long v;
};
bool operator<(QueNode x,QueNode y){
	if(x.v == y.v)return x.r>y.r;
	return x.v<y.v;
}
Q que[MAXQ];
long long a[MAXN],b[MAXN];
unsigned long long ans;
priority_queue <QueNode> pri_q;
long long B_Sum[MAXN][35],B_Sum_MAX[MAXN][33][33],Sum_1[MAXN];
bool isA = true,isB = true;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
		b[i] = b[i-1]+a[i];
	}
	cin>>q;
	for(int i = 1;i<=q;i++){
		cin>>que[i].L>>que[i].R;
		if(que[i].L != que[i].R)isA = false;
		if(que[i].R > 32)isB = false;
	}
	if(isA){
		for(int i = 1;i<=q;i++){
			for(int j = 1;j<=n;j++){
				if(j+que[i].L-1<=n)pri_q.push({j+que[i].L-1,S(j,j+que[i].L-1)});
				while(pri_q.top().r<j)pri_q.pop();
				ans ^= (unsigned long long)j*pri_q.top().v;
			}
			while(pri_q.size()>0)pri_q.pop();
			cout<<ans<<endl;
			ans = 0;
		}
		return 0;
	}
	if(isB){	
		for(int i = 1;i<=32;i++){
			for(int j = 1;j<=n;j++){
				if(j+i-1<=n)pri_q.push({j+i-1,S(j,j+i-1)});
				while(pri_q.top().r<j)pri_q.pop();
				B_Sum[j][i] = pri_q.top().v;
			}
			while(pri_q.size()>0)pri_q.pop();
		}
		
		for(int i_ = 1;i_<=n;i_++){
			for(int i = 1;i<=32;i++){
				for(int j = i;j<=32;j++){
					B_Sum_MAX[i_][i][j] = -0x3f3f3f3f3f3f3f3f;
					for(int k = i;k<=j;k++){
						B_Sum_MAX[i_][i][j] = max(B_Sum_MAX[i_][i][j],B_Sum[i_][k]);
					}
				}
			}
		}
		for(int i = 1;i<=q;i++){
			for(int j = 1;j<=n;j++){
				ans ^= (unsigned long long)j*B_Sum_MAX[j][que[i].L][que[i].R];
			}
			cout<<ans<<endl;
			ans = 0;
		}
		return 0;
	}
	for(int q_ = 1;q_<=q;q_++){
		for(int i = 1;i<=n;i++)Sum_1[i] = -0x3f3f3f3f3f3f3f3f;
		for(int i = que[q_].L;i<=que[q_].R;i++){
			for(int j = 1;j<=n;j++){
				if(j+i-1<=n)pri_q.push({j+i-1,S(j,j+i-1)});
				while(pri_q.top().r<j)pri_q.pop();
				Sum_1[j] = max(Sum_1[j],pri_q.top().v);
			}
			while(pri_q.size()>0)pri_q.pop();
		}
		for(int i = 1;i<=n;i++)
			ans ^= (unsigned long long)i*Sum_1[i];
		cout<<ans<<endl;
		ans = 0;
	}
	return 0;
} 
