#include<iostream>
#include<vector>
using namespace std;
#define int long long
int t;
int n,m,a;
bool mbx[8005];
struct tree{
	int point;
	int father;
	vector<int> sons;
	bool mex[8005];
}arr[8005];
void clear2(){
	for(int i = 1;i<=n;i++){
		arr[i].point = 0;
		for(int j = 0;j<=n;j++)
			arr[i].mex[j] = 0;
	}
	return ;
}
void clear(){
	for(int i = 1;i<=n;i++){
		arr[i].father = 0;
		arr[i].sons.clear();
		arr[i].point = 0;
		for(int j = 0;j<=n;j++)
			arr[i].mex[j] = 0;
	}
	for(int j = 0;j<=n;j++)
		mbx[j] = 0;
	return ;
}
void re(int k,int point){
	arr[k].mex[point] = 1;
	if(arr[k].father != 0)
		re(arr[k].father,point);
	return ;
}
int buld1(int k){
	int l = arr[k].sons.size();
	int r = 0,maxn = 0;
	for(int i = 0;i<l;i++){
		if(arr[arr[k].sons[i]].sons.empty()){
			arr[arr[k].sons[i]].point = r;
			re(arr[k].sons[i],r);
			r++;
		}
		else{
			int df = buld1(arr[k].sons[i]);
			maxn = (maxn > df ? maxn : df);
		}
	}
	maxn = (maxn > r-1 ? maxn : r-1);
	arr[k].point = maxn+1;
	re(k,arr[k].point);
	return arr[k].point;
}
int buld(int k){
	int l = arr[k].sons.size();
	int maxn = 0;
	for(int i = 0;i<l;i++){
		if(arr[arr[k].sons[i]].sons.empty())
			continue;
		else{
			int df = buld(arr[k].sons[i]);
			maxn = (maxn > df ? maxn : df);
		}
	}
//	maxn = (maxn > r-1 ? maxn : r-1);
	for(int i = 0;i<l;i++){
		if(arr[arr[k].sons[i]].sons.empty()){
			while(mbx[maxn] == 1)	maxn++;
			arr[arr[k].sons[i]].point = maxn;
			mbx[maxn] = 1;
			re(arr[k].sons[i],maxn);
		}
	}
	arr[k].point = ++maxn;
	mbx[maxn] = 1;
	re(k,arr[k].point);
	return maxn;
}
int count(){
	int ans = 0;
	for(int i = 1;i<=n;i++){
//		printf("arr[%lld]:po = %lld\n",i,arr[i].point);
		for(int j = 0;j<=n;j++){
			if(arr[i].mex[j] == 0){
				ans += j;
				break;
			}
		}
	}
	return ans;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		int ans = 0;
		scanf("%lld%lld",&n,&m);
		for(int i = 2;i<=n;i++){
			scanf("%lld",&a);
			arr[i].father = a;
			arr[a].sons.push_back(i);
		}
		buld1(1);
		ans = count();
		clear2();
		buld(1);
		ans = (ans > count() ? ans : count());
		printf("%lld\n",ans);
		clear();
		
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
