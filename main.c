#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <limits.h>


#define BUCKETS 1009




typedef struct Item {
    void *value;
    struct Item *next;
} Item;

typedef struct {
    Item *head, *tail;
    int size;
} List;

typedef struct Node {
    int id, visiteed;
    List edges, cache;
    long long version;
    long long temp;
    int done, valid;
    double score;
} Node;

typedef struct {
    Node *target;
    long long cost;
    int closed;
} Edge;

typedef struct {
    Node *dest;
    long long distance;
} Dist;

typedef struct {
    Node *origin;
    Item *cursor;
    long long d;
} Member;

typedef struct {
    List table[BUCKETS];
    List nodes, members;
    Node *start;
    long long version;
    int weighted;
    double alpha;
} Graph;




static void push (List *l, void *value) {}

static void clearList (List *l, int freeValue) {}

static int removeFirst () {}  

static int edgeTo (void *v, Node *n) {}

static int memberTo (void *v, Node *n) {}




static unsigned hashId (int id) {}

static Node *findNode (Graph *g, int id) {}

static int addNode (Graph *g, int id) {}

static Edge *findEdge (Node *a, Node *b) {}

static void newHalf (Node *from, Node *t, long long cost) {}

static int addEdge (Graph *g,Node *a,Node *b, long long cost) {}

static int changeEdge (Graph *g, Node *a, Node *b, long long cost, int closed) {}




static void dfs (Node *n, List *order) {}











int main (void) {

    return 0;
}