#pragma once

#include "../scheduler/job_queue.h"
#include "../resource_manager/resource_allocator.h"
#include "node.h"   // ✅ REQUIRED

void workerThread(Node* node, JobQueue& queue, ResourceAllocator& allocator);
