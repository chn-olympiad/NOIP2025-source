#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

const int N = 8000;
int p[N + 5],d[N + 5],S[N + 5],a[N + 5],per[N + 5];
int n;

int fact(int k){
	if(k == 1)	return 1;
	return k * fact(k - 1);
}

int mex(){
	sort(S,S + n);
	for(int i = 0;;i++){
		if(S[i] != i) return i;
		if(i >= N * 10) return -1;
	}
	return -1;
}

int getd(int k){
	if(k == 1) return 0;
	else return d[p[k]] + 1;
}

int calP(){
	int anst = 0;
	for(int i = 1;i <= n;i++){
		anst += mex();
	}
	return anst;
}

int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int t;
	scanf("%d",&t);
	while(t--){
		int m;
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n;i++){
			scanf("%d",&p[i]);
			d[i] = getd(p[i]);
		}
		int h = -1;
		for(int i = 1;i <= n;i++){
			if(d[i] > h) h = d[i];
		}
		
		//next_prematation
		for(int i = 0;i < n;i++){
			per[i] = i + 1;
		}
		
		long long ans = -1;
		int times = fact(n + 1);
		for(int i = 0;i < times;i++){
			next_permutation(per,per + n);
			for(int i = 1;i <= n;i++){
				S[i] = per[i];
			}	
			long long newans = calP();
			if(newans > ans) ans = newans;
		}
		
		printf("%lld",ans);
	}
	
	return 0;
}