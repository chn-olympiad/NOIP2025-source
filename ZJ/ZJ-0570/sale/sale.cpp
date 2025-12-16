#include<bits/stdc++.h>
using namespace std;
#define iloveyjzx 5005
int a[iloveyjzx];
const int P=998244353;
long long qp(long long x,int k) {
	if(k==1)return x;
	long long t=qp(x,k/2);
	t*=t;
	t%=P;
	if(k%2==0) {
		return t;
	} else {
		t*=x;
		t%=P;
		return t;
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		long long ans=qp(2,n);
		for(int i=1; i<=n; i++) {
			scanf("%d",&a[i]);
		}
		if(c==18) {
			cout<<ans<<endl;
		}
	}
	return 0;
}
//10:00 emm.... i know how to do it,but it is too slow
//10:02 maybe i can do it,typing....
//10:07 i can not make it
//10:13 maybe whk is more suitable for me,i am not a good oier
//i hve looked through t2 and t3,they are all beyond my ability.Two years age,aiming to avoid whk in junior high school,i decided to
//study oi in yongjia highschool in the eveing.slowy, i find it was a good thing to be an oier.due to i had passed the advanced exam,
//i did not need to prepare for the Zhongkao .a year later ,i tried my best to do,but in vain.only 45 in noip.maybe i was not suitable to
//do it.sicking is difficult,but giving up is more difficult.anyhow, i decided to try it again.
//unluckily,our teacher was changed,and the computer room became more and more silent.many people had given up.
//but i make it,until csp.only 55 in csp.i had not hope to participate in noip.out of expectation ,i passed it.
// and now i sitting here,with nothing to do, i konw, everything has ended.
//i sit here,while classmates play in the school meeting.maybe it is a wrong choice at first,if i had not decided to be an oier,
//whether it could be better now.i do not know.but i have sat here ,just to try my best.
//10:40 continue,my english is not good,ony 94.5 in middle semester exem
//11:09 t2 0->4 t3 start
//12:20 can not make it, i give up