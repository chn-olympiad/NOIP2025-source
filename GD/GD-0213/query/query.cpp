#include<bits/stdc++.h>
using namespace std;
int n,m,q[50009],head,tail,pl[50009],l,r,q2[50009],head2,tail2;
long long s[50009];
unsigned long long slv(){
	head = 1, tail = 0;
	for(int i = l; i <= n; i ++){
		while(head <= tail && q[head] < i - r)
			head ++;
		while(head <= tail && s[q[tail]] >= s[i - l])
			tail --;
		q[++tail] = i - l;
		pl[i] = q[head];
	}
	head = 1, tail = 0;
	head2 = 1,tail2 = 0;
	int p = l;
	unsigned long long ans = 0;
	for(int i = l; i < r; i ++){
		while(head <= tail && s[q[tail]] <= s[i])
			tail --;
		q[++tail] = i;
	}
	for(int i = 0; i < n; i ++){
		if(i + r <= n){
			while(head <= tail && s[q[tail]] <= s[i + r])
				tail --;
			q[++tail] = i + r;
		}
		while(p <= n && pl[p] <= i){
			//printf(" %d %d\n",p,pl[p]);
			while(head2 <= tail2 && s[q2[tail2]] - s[pl[q2[tail2]]] <= s[p] - s[pl[p]])
				tail2 --;
			q2[++tail2] = p;
			p ++;
		}
		while(head <= tail && q[head] < i + l)
			head ++;
		while(head2 <= tail2 && q2[head2] <= i)
			head2 ++;
	//	printf("%d %d %lld\n",q[head],q2[head2],s[q2[head2]] - s[pl[q2[head2]]]);
		long long ret = -998244353999911659ll;
		if(head <= tail)
			ret = max(ret,s[q[head]] - s[i]);
		if(head2 <= tail2)
			ret = max(ret,s[q2[head2]] - s[pl[q2[head2]]]);
		//if(ret == -998244353999911659)
		//	cerr << "NO" << endl; 
		unsigned long long o = (unsigned long long)(ret);
		ans = ans ^ (o * (unsigned long long)(i + 1));
	}
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1; i <= n; i ++){
		scanf("%lld",&s[i]);
		s[i] = s[i - 1] + s[i];
	}
	scanf("%d",&m);
	while(m--){
		scanf("%d %d",&l,&r);
		printf("%llu\n",slv());
	}
	return 0;
}
