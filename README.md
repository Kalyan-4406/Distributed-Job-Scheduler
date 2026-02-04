Project 1: Distributed Job Scheduler & Resource Manager
🔹 Overview

This project implements a distributed job scheduling system where a central scheduler assigns jobs to multiple worker nodes while managing system resources efficiently.
It demonstrates core Operating System concepts, concurrency, and fault tolerance in a distributed environment.

The system simulates how real-world schedulers (like Kubernetes / YARN) manage jobs, resources, and node failures.

System Architecture

+------------------+
|    Scheduler     |
| (Master Node)    |
+------------------+
        |
        v
+------------------+     +------------------+
|   Worker Node 1  |     |   Worker Node 2  |
|  (Thread-based)  |     |  (Thread-based)  |
+------------------+     +------------------+
        |
        v
+------------------+
| Resource Manager |
+------------------+


Directory Structure

Distributed-job-scheduler/
│
├── src/
│   ├── scheduler/
│   │   ├── scheduler.h
│   │   ├── scheduler.cpp
│   │   └── job_queue.h
│   │
│   ├── worker/
│   │   ├── worker.h
│   │   └── worker.cpp
│   │
│   ├── resource_manager/
│   │   ├── resource_allocator.h
│   │   └── resource_allocator.cpp
│   │
│   └── main.cpp


🔹 Key Features

Centralized job scheduling
Multi-threaded worker nodes
Thread-safe job queue
Resource-aware job execution
Job retry on failure
Transparent system logging
Simulated node failures
Heartbeat-based health monitoring

🔹 Concepts Used

🧠 Operating Systems
Process & thread management
CPU resource allocation
Synchronization (mutex, locks)
Producer–consumer problem
Deadlock avoidance
Scheduling policies

🌐 Distributed Systems
Master–worker architecture
Load distribution
Fault tolerance
Node failure detection
Job retry & reassignment

⚙️ Concurrency
Multithreading
Shared resource protection
Race condition prevention

🧩 System Design
Scalability (adding more workers)
Observability (logs & metrics)
Failover handling

🔹 Execution Flow
Scheduler receives jobs
Jobs are pushed into a shared job queue
Worker nodes pull jobs concurrently
Resource manager allocates CPU units
Job executes
On failure → job retried
Resources released after completion
Logs show real-time system state


Sample Output (Runtime)
[Scheduler] Job added: Job-3
[Worker-1] Allocated 1 CPU
[Worker-1] Executing Job-3
[Worker-1] Job failed → retrying
[Worker-1] Job completed
[ResourceManager] Available CPU: 3
