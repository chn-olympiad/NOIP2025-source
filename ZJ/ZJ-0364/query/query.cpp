#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;

ll N, Q, lastans[50005], lastans_len[50005];
ll arr[50005];
ll sum[50005];
struct Query {
    ll id, l, r;
	ull ans;
} queries[1025];

bool cmp1(Query x, Query y)
{
    return (x.l == y.l ? x.r < y.r : x.l < y.l);
}

bool cmp2(Query x, Query y)
{
    return x.id < y.id;
}

ll getw(ll l, ll r)
{
    return sum[r] - sum[l - 1];
}

ull calc(ll query_pos, ll who_included)
{
    ll ans = LLONG_MIN, ans_len = 0;
    for(ll len = queries[query_pos].l; len <= queries[query_pos].r; ++ len)
    {
        for(ll st = 1; st + len - 1 <= N; ++ st)
        {
            if(who_included >= st && who_included <= st+len-1)
            {
                int tmp = getw(st, st + len - 1);
                if(tmp > ans) ans = tmp, ans_len = len;
            }
        }
    }

    lastans[who_included] = ans, lastans_len[who_included] = ans_len;
    return ans;
}

void solve(ll query_pos)
{
    ull final_ans = 0;
    if(query_pos == 1)
    {
        for(int i = 1; i <= N; ++ i)
        {
            final_ans = final_ans ^ (i * calc(query_pos, i));
        }
    }
        
    else {
        for(int i = 1; i <= N; ++ i)
        {
            ull res = 0;
//            if(!(queries[query_pos].l <= lastans_len[i] && lastans_len[i] <= queries[query_pos].r))
                res = calc(query_pos, i);
//            else
//            {
//            	for(ll len = queries[query_pos].l; len <= queries[query_pos]; ++ len)
//			    {
//			        for(ll st = 1; st + len - 1 <= N; ++ st)
//			        {
//			            if(who_included >= st && who_included <= st+len-1)
//			            {
//			                int tmp = getw(st, st + len - 1);
//			                if(tmp > ans) ans = tmp, ans_len = len;
//			            }
//			        }
//			    }
//			}
//                res = lastans[i];
            
            final_ans = final_ans ^ (i * res);
        }
    }
    
//    for(int i = 1; i <= N; ++ i)
//    {
//    	printf("%d ", lastans[i]);
//	}
	
	queries[query_pos].ans = final_ans;
	
//	puts("");
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
    cin >> N;
    for(ll i = 1; i <= N; ++ i)
        cin >> arr[i], sum[i] = sum[i - 1] + arr[i];

    cin >> Q;
    for(ll i = 1; i <= Q; ++ i)
        cin >> queries[i].l >> queries[i].r, queries[i].id = i;
    
    sort(queries + 1, queries + Q + 1, cmp1);
    for(ll i = 1; i <= Q; ++ i)
        solve(i);
    
    sort(queries + 1, queries + Q + 1, cmp2);
    for(ll i = 1; i <= Q; ++ i)
    	cout << queries[i].ans << endl;
    
    return 0;
}

/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/