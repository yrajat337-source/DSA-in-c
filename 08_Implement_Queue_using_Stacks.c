typedef struct {
    int *inStack;
    int *outStack;
    int inTop;
    int outTop;
    int capacity;
} MyQueue;

MyQueue* myQueueCreate() {
    MyQueue *q = (MyQueue*)malloc(sizeof(MyQueue));
    q->capacity = 10000;
    q->inStack = (int*)malloc(q->capacity * sizeof(int));
    q->outStack = (int*)malloc(q->capacity * sizeof(int));
    q->inTop = -1;
    q->outTop = -1;
    return q;
}

void myQueuePush(MyQueue* obj, int x) {
    obj->inStack[++obj->inTop] = x;
}

int myQueuePop(MyQueue* obj) {
    if (obj->outTop == -1) {
        while (obj->inTop != -1)
            obj->outStack[++obj->outTop] = obj->inStack[obj->inTop--];
    }
    return obj->outStack[obj->outTop--];
}

int myQueuePeek(MyQueue* obj) {
    if (obj->outTop == -1) {
        while (obj->inTop != -1)
            obj->outStack[++obj->outTop] = obj->inStack[obj->inTop--];
    }
    return obj->outStack[obj->outTop];
}

bool myQueueEmpty(MyQueue* obj) {
    return obj->inTop == -1 && obj->outTop == -1;
}

void myQueueFree(MyQueue* obj) {
    free(obj->inStack);
    free(obj->outStack);
    free(obj);
}
