#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<queue>
#define ll long long
using namespace std;
const int M=998244353;
int num[5007];
int ksm(int x,int t){
	int res=1;
	int k=x;
	while(t){
		if(t&1){
			res=res*k%M;	
		}
		t=t>>1;
		k=k*k%M;
	}
	return res;
}
//struct Node{
//	int id;
//	int mo;
//	int x;
//} t[10007];
//bool cmp(Node a,Node b){
//	if(a.x==b.x && num[a.id]==num[b.id]){
//		return a.id<b.id;
//	}
//	if(a.x==b.x){
//		return num[a.id]>num[b.id];
//	}
//	return a.x>b.x;
//}
//bool has[10007];
//int y[10007];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin >> C >> T;
	while(T--){
		int n,m;
		scanf("%d%d",&n,&m);
//		memset(t,0,sizeof(t));
//		memset(has,0,sizeof(has));
//		memset(y,0,sizeof(y));
		for(int i=1;i<=n;i++){
			scanf("%d",&num[i]);
//			t[i].id=i;
//			t[i].mo=1;
//			t[i].x=2*num[i];
//			t[2*i].id=i;
//			t[2*i].mo=2;
//			t[2*i].x=num[i];
		}
		//sort(t+1,t+2*n+1,cmp);
		//int res=0;
//		for(int i=2*n;i>=1;i--){
//			if(has[t[i].id]==true){
//				res++;
//			} 
//			else{
//				has[t[i].id]=true;
//			}
//			y[i]=res;
//		}
		int t0=ksm(2,n);
//		int num2=0,num1=0;
//		int a1[n+7],a2[n+7];
//		queue<int> qq;
//		for(int i=1;i<=2*n;i++){
//			if(t[i].mo==1){
//				num1++;
//			}else{
//				num2++;
//			}
//			a1[i]=num1,a2[i]=num2;
//			if(t[i].mo==2){
//				while(!qq.empty() && t[qq.front()].x>=t[i].x*2){
//					qq.pop();
//				}
//				int kt;
//				
//			}
//			if(t[i].mo==1){
//				qq.push(i);
//			}
//		}
		cout << t0 << endl;
	}
	return 0;
}
