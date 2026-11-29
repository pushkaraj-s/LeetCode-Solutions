


typedef struct {
    int* arr;
    int front;
    int rear;
    int capacity;
} RecentCounter;


RecentCounter* recentCounterCreate() {
    RecentCounter* obj = (RecentCounter*)malloc(sizeof(RecentCounter));

    obj->capacity = 10000;
    obj->arr = (int*)malloc(obj->capacity * sizeof(int));

    obj->front = 0;
    obj->rear = 0;

    return obj;
}

int recentCounterPing(RecentCounter* obj, int t) {
    // Add the new timestamp
    obj->arr[obj->rear] = t;
    obj->rear++;

    // Remove outdated timestamps
    while(obj->front < obj->rear && obj->arr[obj->front] < t - 3000){
        obj->front++;
    }

    // Return the number of recent requests
    return obj->rear - obj->front;
}

void recentCounterFree(RecentCounter* obj) {
    free(obj->arr);
    free(obj);
}

/**
 * Your RecentCounter struct will be instantiated and called as such:
 * RecentCounter* obj = recentCounterCreate();
 * int param_1 = recentCounterPing(obj, t);
 
 * recentCounterFree(obj);
*/