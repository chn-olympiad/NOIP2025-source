#include <bits/stdc++.h>
using namespace std;
int n;
long long a[50005];
long long sum[50005];
long long st[50005][20][2];
long long cal_r[50005],cal_l[50005];
int q,lm,rm,l,r,r_max;
unsigned long long ans;
int max_i=0;
void cal_st(){
	for(int i=1;i<=n;i++){
		st[i][0][0]=i;
		st[i][0][1]=i;
	}
	for(int i=1;(1<<i)<=n;i++){
		for(int j=(1<<i);j<=n;j++){
			if(sum[st[j][i-1][0]]<sum[st[j-(1<<i-1)][i-1][0]]) st[j][i][0]=st[j][i-1][0];
			else st[j][i][0]=st[j-(1<<i-1)][i-1][0];
			if(sum[st[j][i-1][1]]>sum[st[j-(1<<i-1)][i-1][1]]) st[j][i][1]=st[j][i-1][1];
			else st[j][i][1]=st[j-(1<<i-1)][i-1][1];
		}
		max_i=i;
	}
}
long long query_max(int l,int r){
	if(l>r) return -1;
//	cout<<l<<"~"<<r;
	long long res=-1;
	for(int i=max_i;i>=0;i--){
		if(r-(1<<i)+1>=l){
			if(res==-1||sum[res]<sum[st[r][i][1]]) res=st[r][i][1];
			r=r-(1<<i);
		}
	}
//	cout<<"max:"<<res<<"\n";
	return res;
}
long long query_min(int l,int r){
	if(l>r) return -1;
//	cout<<l<<"~"<<r;
	long long res=-1;
	for(int i=max_i;i>=0;i--){
		if(r-(1<<i)+1>=l){
			if(res==-1||sum[res]>sum[st[r][i][0]]) res=st[r][i][0];
			r=r-(1<<i);
		}
	}
//	cout<<"min:"<<res<<"\n";
	return res;
}
struct Deque{
	int l;
	int r;
	int a[50005];
	void clear(){
		l=1;
		r=0;
	}
	bool empty(){
		return (l>r);
	}
	void push_back(int q){
		a[++r]=q;
	}
	int back(){
		return a[r];
	}
	int front(){
		return a[l];
	}
	void pop_back(){
		if(l<=r) r--;
	}
	void pop_front(){
		if(l<=r) l++;
	}
//	void check(){
//		for(int i=l;i<=r;i++) cout<<a[i]<<" ";
//		cout<<"\n";
//	}
} dq;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n;
	sum[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	cal_st();
//	for(int qi=1;qi<=q;qi++){
//		cin>>lm>>rm;
//		cout<<query_max(lm,rm)<<"~"<<query_min(lm,rm)<<"\n";
//	}
	while(q--){
		cin>>lm>>rm;
		dq.clear();
		for(r=lm;r<=n;r++){
			while(!dq.empty()&&dq.front()<r-rm) dq.pop_front();
			while(!dq.empty()&&sum[dq.back()]>=sum[r-lm]) dq.pop_back();
			dq.push_back(r-lm);
			cal_r[r]=dq.front();
		}
		dq.clear();
		for(int i=lm;i<rm;i++){
			while(!dq.empty()&&sum[dq.back()]<=sum[i]) dq.pop_back();
			dq.push_back(i); 
		}
		for(l=1;l<=n-lm+1;l++){
			while(!dq.empty()&&dq.front()-l+1<lm) dq.pop_front();
			while(l+rm-1<=n&&!dq.empty()&&sum[dq.back()]<=sum[l+rm-1]) dq.pop_back();
			if(l+rm-1<=n) dq.push_back(l+rm-1); 
			cal_l[l]=dq.front();
//			if(cal_l[l]-l+1<lm) cout<<rm<<":"<<l<<"->"<<cal_l[l]<<"\n";
//			cout<<l<<":"; dq.check();
		}
		l=1; r=lm; r_max=rm;
//		ans=cal_l[1];
		ans=0;
		for(int i=1;i<=n;i++){
			if(i>r){
				int rl=l;
//				l=i;
//				r=cal_l[i];
				l=0;
				for(int j=max(rl,i-rm+1);j<=min(i,n-lm+1);j++){
					if(cal_l[j]>=i){
						if(l==0||sum[cal_l[j]]-sum[j-1]>=sum[r]-sum[l-1]){
							l=j;
							r=cal_l[j];
						}
						continue;
					}
//					else if(sum[cal_l[j]]-sum[j-1]<sum[r]-sum[l-1]) continue;
					int rn=query_max(max(i,j+lm-1),min(j+rm-1,n));
					if(l==0||sum[rn]-sum[j-1]>=sum[r]-sum[l-1]){
						l=j;
						r=rn;
					}
				}
			}
			else if(i+lm-1<=n&&sum[cal_l[i]]-sum[i-1]>=sum[r]-sum[l-1]){
				l=i;
				r=cal_l[i];
			}
//			if(DEBUG) cout<<i<<":"<<l<<"~"<<r<<"="<<sum[r]-sum[l-1]<<"\n";
//			if(DEBUG) cout<<(unsigned long long)(i*(sum[r]-sum[l-1]))<<"\n";
			ans=ans^(unsigned long long)(i*(sum[r]-sum[l-1]));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
