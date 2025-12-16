#include <iostream>
#include <list>
using namespace std;
list<sum> S[50005];
int n,q; 
unsigned long long ans[1050];
int a[50005];
long long pre[50005];
list<sum> L;
struct sum{
	int l;
	long long v;
};
struct egde{
	bool side;
	int pos,idx;
}E[2500];
bool comp(egde a,egde b){
	if(a.pos != b.pos){
		return a.pos < b.pos;
	}
	else{
		return a.side < b.side;
	}
}
int main(){
	
	cin>>n;
	for(int i = 1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i = 0;i<q;i++){
		cin>>E[i*2].pos>>E[i*2+1].pos;
		E[i*2].side = 0;E[i*2+1].side = 1;
		E[i*2].idx = i;E[i*2+1].idx = i;
	}
	for(int i = 1;i<=n;i++){
		pre[i] = pre[i-1] + a[i];
	}
	sort(E,E+2*q,comp);
	int cnt;
	for(int l = E[0].pos;l<=E[2*q-1].pos;l++){
		while(l == E[cnt+1].pos){
			cnt++;
		}
		for(int i = 0;i<=n-l;i++){
			int temp = pre[i+l] - pre[i];
			while(L.back().v < temp){
				L.pop_back();
			}
			sum newn;
			newn.v = temp;
			newn.l = i+l;
			L.push_back(newn);
			while(L.front().v > S[i+1].back().v){
				S[i+1].pop_back();
			}
		}
	}
	return 0;
}

