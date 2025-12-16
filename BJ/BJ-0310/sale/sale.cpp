#include <bits/stdc++.h>
using namespace std;
int a[5009];
int tree[5009];
int N,M;
int sum = 0;
const int MMod = 998244353;
struct Node{
    int xu;//daxiao
    int yuan;//yuanbende biaohao
}e[10009];
bool cmp(Node A,Node B){
    return A.xu < B.xu;
}
int lowbit(int x){
    return x&-x;
}
void update(int x,int c){
    for(int i=x;i<=2*N;i+=lowbit(i)){
        tree[i] += c;
    }
    return;
}
int chaxun(int w){
    int sum = 0;
    for(int i=w;i>0;i-=lowbit(i)){
        sum += tree[i];
    }
    return sum;
}
int chengfang(int c){
    int num = 1;
    while(c){
        if(c%2){
            num=num<<1;
            num %= MMod;
            c-=1;
        }
        num = num<<(c/2);
        num %= MMod;
        c/=2;
    }
    return num;
}
//sort()unique(),end
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >>c>>t;
    while(t--){
        cin >> N >> M;
        memset(e,0,sizeof(e));
        memset(a,0,sizeof(a));
        memset(tree,0,sizeof(tree));
        for(int i=1;i<=N;i++){
            cin >> a[i];
        }
        sort(a+1,a+1+N);//lisanhuaquchong?ganxinglijiejuedemeishabutongde
        for(int i=1;i<=N;i++){
            e[i*2-1].xu = a[i];
            e[i*2-1].yuan  = i*2-1;
            e[i*2].xu = a[i]*2;
            e[i*2].yuan = i*2;
        }
        sort(e+1,e+1+2*N,cmp);
        for(int i=1;i<=2*N;i++){
            e[i].xu = i;
        }
        //b.erase(unique(b+1,b+1+2*N),b.end());
        //zenmelisanhuaa
        sum = 0;
        for(int i=2*N;i>0;i--){
            sum += chaxun(e[i].yuan);
            update(e[i].yuan,1);
        }
        //cout << N <<endl;
        //cout << sum<<endl;
        cout << (chengfang(N)-2*sum)%MMod<<endl;
    }



    return 0;
}
