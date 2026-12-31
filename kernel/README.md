# Scheduling and background work

Start in [sched](sched/) for task scheduling and [sched_assist](sched_assist/) for vendor hooks. [workqueue.c](workqueue.c) handles deferred work on kernel worker threads.

For suspend and resume, compare [power](power/) with the driver reporting the wakeup. Timer infrastructure lives in [time](time/).

For a latency report, include the workload, whether the screen was on, the charging state and an approximate timeline. A busy worker name alone rarely identifies the originating driver.

[Kernel overview](../README.md) · [Source guide](../Documentation/README.md)
