#include<bits/stdc++.h>
using namespace std;
#define maxn 3050
#define ll long long
#define U unsigned long long
int a[maxn],pre[maxn],tmp[maxn],ans[maxn][maxn],st[maxn][maxn][20];
int q[maxn],head = 1,tail = 0;
int find(int i,int L,int R){
	int k = floor(log2(R-L+1));
	return max(st[i][L][k],st[i][R-(1 << k)+1][k]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	memset(st,-2,sizeof(st));
	//cout<<st[1][0][0]<<"\n";
	for(int i = 1;i <= n;i++){
		scanf("%d",&a[i]);
		pre[i] = pre[i-1]+a[i];
	} 
	for(int k = 1;k <= n;k++){
		head = 1,tail = 0;
		for(int i = k;i <= n;i++){
			tmp[i] = pre[i]-pre[i-k];
		} 
		for(int i = k;i <= n+k-1;i++){
			while(i <= n && head <= tail && tmp[i] >= tmp[q[tail]])tail--;
			if(i <= n)q[++tail] = i;
			if(i-k >= q[head])head++;
			st[i-k+1][k][0] = tmp[q[head]];
		}
	}
//	for(int i = 1;i <= n;i++){
//		for(int j = 1;j <= n;j++){
//			//st[i][j][0] = max(st[i][j-1][0],st[i][j][0]);
//			cout<<st[i][j][0]<<" ";
//		}
//		cout<<"\n";
//	} 
	for(int k = 1;k <= 13;k++){
		for(int i = 1;i <= n;i++){
			for(int j = 1;j <= n;j++){
				st[i][j][k] = max(st[i][j][k-1],st[i][min(j+(1 << (k-1)),n)][k-1]);
			}
		}
	}
	int q;
	scanf("%d",&q);
	
	for(int i = 1;i <= q;i++){
		int L,R;
		//cout<<q<<"\n";
		scanf("%d%d",&L,&R);
		U ans = 0;
		for(int j = 1;j <= n;j++){
			U lin = find(j,L,R);
			//cout<<lin<<" "; 
			//cout<<lin<<"\n";
			ans = ans^(lin*j); 
		}
		cout<<ans<<"\n"; 
	}
	return 0;
}
