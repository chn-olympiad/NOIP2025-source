#include<fstream>
#include<queue>
#include<vector>
#include<cmath>
#include<algorithm>
using namespace std;
ifstream cin("candy.in");
ofstream cout("candy.out");
struct node{
    int x,y;
}A[200010];
bool cmp(node x,node y){
    if(x.x+x.y==y.x+y.y)return x.x>y.x;
    return x.x+x.y<y.x+y.y;
}
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>Q,Q2;
int solve(int x,long long m);
int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n;
	long long m;
    cin >> n >> m;
    for(int i=0;i<n;i++)cin >> A[i].x >> A[i].y;
    sort(A,A+n,cmp);// haioyuyizong
    //
    int f=A[0].x+A[0].y;
    int sum=0;
    sort(A+1,A+n,[&](node x,node y)->bool{return x.x<y.x;});
    int tm=m%f;

    for(int i=1;i<n;i++){
        if(tm>=A[i].x){
            sum++;
            tm-=A[i].x;
        }
        Q.push({A[i].x,i});
    }
    sum+=m/f*2;
    Q.push({A[0].x,0});
    for(int i=m/f-1;i>=0;i--){
        int sl=solve(i,m-i*f);
        if(sl>=sum)sum=sl;
        else break;
    }
    cout << sum;
    cin.close();
    cout.close();
    return 0;
}
int solve(int x,long long m){
    int sum=x*2;
    Q2=Q;
    while(m>=Q2.top().first){
        m-=Q2.top().first;
        Q2.pop();
        sum++;
    }
    return sum;
}
