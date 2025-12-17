//
// Created by raetzh on 11/11/2025.
//
#include <stdlib.h>
#include <stdio.h>
#include <signal.h>
#include <math.h>

#ifndef LINSPACE_H
#define LINSPACE_H

double* linspace(double start, double end, int num) {
    double *arr;
    int i = 0;
    double step = (end - start) / (double) num;
    arr = (double*)malloc(num*sizeof(double));

    if(arr)
    {
        arr[i] = start;
        for (i = 1; i < num; i++) {
            arr[i] = arr[i - 1] + step;
        }
    } else
    {
        fprintf(stderr, "Could not allocate memory for zoom-in.\n");
        kill(0, SIGSEGV);
    }
    return arr;
}

#endif