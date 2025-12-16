#include<bits/stdc++.h>
using namespace std;
const int N=8005;
const int M=805;
#define LL long long
int in(){
	int aa=0,bb=1;
	char cc=getchar();
	while(cc<'0'||cc>'9'){
		if(cc=='-')	bb=-1;
		cc=getchar();
	}
	while(cc>='0'&&cc<='9'){
		aa=(aa<<3)+(aa<<1)+(cc^48);
		cc=getchar();
	}
	return aa*bb;
}
int cnt[N];
vector<int> son[N];
LL ans=0,num=0;
void f(int q){
	if(son[q].size()==0){//Ҷ 
		cnt[q]=num;
		//printf("(num=%d)",num);
		if(num==0)	ans++;
		num++;
		return ;
	}
	else{
		num=0;
		int len=son[q].size();
		for(int i=0;i<len;i++){
			f(son[q][i]);
		}
		num=0;
		for(int i=0;i<len;i++){
			cnt[q]=max(cnt[q],cnt[son[q][i]]);
		}
		cnt[q]++;
		ans+=(cnt[q]+1);
		return ;
	}
}
void solve(){
	int n=in(),m=in();
	for(int i=1;i<=n;i++){
		son[i].clear();
		cnt[i]=0;
	}
	for(int i=2;i<=n;i++){
		int p=in();
		son[p].push_back(i);
	}
	ans=0;
	f(1);
	//for(int i=1;i<=n;i++)	printf("%d ",cnt[i]);
	//printf("\n");
	printf("%lld\n",ans);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=in();
	while(T--)	solve();
	return 0;
}
