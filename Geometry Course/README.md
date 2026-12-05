# Geometry for Competitive Programming — CodeNCode

Welcome to the **Geometry Course by [CodeNCode](https://www.youtube.com/@codencode) (@codencode on YouTube)**!

I am Waqar Ahmad, and my goal with this course is simple: **make you confident at solving geometry problems in competitive programming**. Starting with your first point on a coordinate plane, we will build our way toward the algorithms and techniques you need for contests on AtCoder, Codeforces, CSES, and beyond.

I want this to be the geometry course you can keep coming back to: one clear path from the basics to advanced problem solving, with explanations, C++ implementations, and practice that puts every concept to work. You will learn what each formula means, why it works, and how to recognize when a problem needs it.

**The aim is to give you a complete geometry foundation for CP in one place.** Bring basic C++ knowledge and a willingness to practice; we will build the mathematics together. Every milestone ends with problems you can code, submit, and get accepted before moving forward.

Watch along on [YouTube](https://www.youtube.com/@codencode), explore the [Geometry playlist](https://www.youtube.com/playlist?list=PL5DyztRVgtRVHE6fulR_q0W_pNd8JdMlb), and use this folder as your companion for implementations and practice.

## How to follow the course

1. Learn the concepts in milestone order.
2. Work through a small example by hand and implement the basic operations yourself.
3. Attempt the practice problems on their original platforms before opening the solutions.
4. Get your submissions accepted, then compare your approach with the linked C++ implementations.
5. Check the milestone's completion goal before moving on.

The [C++ geometry template](GeometryTemplate.cpp) collects reusable operations. Understand each operation as we introduce it, then make it part of your own template.

## Milestone 1 — Points, coordinates, and vectors

### Concepts to learn

- Represent a point as `(x, y)` using a simple C++ structure.
- Understand the origin, coordinate axes, and negative coordinates.
- Recognize horizontal lines by equal y-coordinates and vertical lines by equal x-coordinates.
- Distinguish a point, which represents a position, from a vector, which represents a movement.
- Build the vector from `A` to `B` using **destination minus starting point**: `B - A`.
- Add vectors to combine movements and multiply a vector by a number to scale it.

For example, if `A = (2, 1)` and `B = (6, 4)`, then `AB = (4, 3)`: move four units right and three units up.

### Practice

| Order | Problem | What you will practice |
| --- | --- | --- |
| 1 | [AtCoder ABC246 A — Four Points](https://atcoder.jp/contests/abc246/tasks/abc246_a) | Reasoning about coordinates and an axis-aligned rectangle |

**Milestone complete when:** you can work with coordinates and form a vector between any two points without confusing the subtraction order.

## Milestone 2 — Distance and squared distance

### Concepts to learn

- Use the Pythagorean theorem to calculate the distance between two points.
- For `dx = B.x - A.x` and `dy = B.y - A.y`, squared distance is `dx * dx + dy * dy`.
- Compare squared distances directly when you do not need the actual distance.
- Take the square root at the end when the answer requires a length.
- Enumerate pairs with `i < j` so each pair is considered exactly once.
- Choose an approach from the constraints: checking every pair takes `O(N^2)` time.
- Use suitable integer types for coordinate products and `fixed << setprecision(...)` for decimal output.

### Practice

| Order | Problem | What you will practice | C++ solution |
| --- | --- | --- | --- |
| 1 | [AtCoder ABC174 B — Distance](https://atcoder.jp/contests/abc174/tasks/abc174_b) | Counting points within a given distance of the origin | [E01 — Distance](E01%20-%20Distance%20-%20AtCoder.cpp) |
| 2 | [AtCoder ABC234 B — Longest Segment](https://atcoder.jp/contests/abc234/tasks/abc234_b) | Checking pairs of points and finding the maximum distance | [E02 — Longest Segment](E02%20-%20B%20-%20Longest%20Segment.cpp) |

**Milestone complete when:** you can decide when a square root is necessary, compare distances using integers, and implement a pairwise search with the correct output precision.

## Milestone 3 — Dot product and perpendicular vectors

### Concepts to learn

The dot product of two vectors is:

```text
dot(a, b) = a.x * b.x + a.y * b.y
         = length(a) * length(b) * cos(angle between them)
```

For two nonzero vectors:

| Dot product | Angle between the vectors |
| --- | --- |
| Positive | Less than 90 degrees |
| Zero | Exactly 90 degrees: the vectors are perpendicular |
| Negative | Greater than 90 degrees |

- To check the angle at `A` in triangle `ABC`, use `dot(B - A, C - A)`: both vectors must start at `A`.
- Check each vertex when the location of a possible right angle is unknown.
- Connect dot product to distance: `dot(v, v)` is the squared length of `v`.
- A zero vector has a zero dot product with every vector but has no direction. Reject coincident vertices when checking a triangle.
- Moving an integer point exactly one unit gives four possibilities: `(x + 1, y)`, `(x - 1, y)`, `(x, y + 1)`, and `(x, y - 1)`.
- When trying independent moves, restore the original coordinates before the next attempt.

### Practice

| Order | Problem | What you will practice | C++ solution |
| --- | --- | --- | --- |
| 1 | [AtCoder ABC362 B — Right Triangle](https://atcoder.jp/contests/abc362/tasks/abc362_b) | Detecting a right angle using dot products | [E03 — Right Triangle](E03%20-%20B%20-%20Right%20Triangle.cpp) |
| 2 | [Codeforces 18A — Triangle](https://codeforces.com/problemset/problem/18/A) | Reusing the right-angle check across 12 possible moves and rejecting overlapping vertices | [E04 — Triangle](E04%20-%20A%20-%20Triangle.cpp) |

**Milestone complete when:** you can explain why a zero dot product detects a right angle between nonzero vectors and correctly handle triangles after modifying their vertices.

## Milestone 4 — Cross product, orientation, and triangle area

### Concepts to learn

The 2D cross product is:

```text
cross(a, b) = a.x * b.y - a.y * b.x
```

Its absolute value gives the area of the parallelogram formed by the vectors. For three points, use vectors with the same starting point:

```text
cross(A, B, C) = cross(B - A, C - A)
```

Imagine standing at `A` and facing `B`:

| Cross product | Position of C relative to the directed line A → B |
| --- | --- |
| Positive | Left side |
| Negative | Right side |
| Zero | On the line: A, B, and C are collinear |

- Reversing the two vectors reverses the sign of the cross product.
- Check collinearity without slopes, division, or special handling for vertical lines.
- Calculate triangle area using `abs(cross(A, B, C)) / 2`, preserving the fractional half when needed.
- A nonzero cross product means the three points form a triangle with positive area.
- Enumerate triples with `i < j < k` to avoid counting the same triple repeatedly.
- Keep orientation and collinearity checks exact using integer arithmetic. The template casts products to `i128` before multiplication.

### Practice

| Order | Problem | What you will practice | C++ solution |
| --- | --- | --- | --- |
| 1 | [CSES — Point Location Test](https://cses.fi/problemset/task/2189) | Classifying a point as left, right, or on a directed line | [E05 — Point Location Test](E05%20-%20Point%20Location%20Test.cpp) |
| 2 | [AtCoder ABC181 C — Collinearity](https://atcoder.jp/contests/abc181/tasks/abc181_c) | Finding whether any three points lie on one line | [E06 — Collinearity](E06%20-%20C%20-%20Collinearity.cpp) |
| 3 | [AtCoder ABC224 C — Triangle?](https://atcoder.jp/contests/abc224/tasks/abc224_c) | Counting triples that form triangles with positive area | [E07 — Triangle](E07%20-%20C%20-%20Triangle.cpp) |

**Milestone complete when:** you can use the sign of the cross product for orientation, zero for collinearity, and its magnitude for area.

## Milestone 5 — Lines and segments

### Concepts to learn

- Distinguish an infinite line from a segment, which includes only the points between its endpoints.
- Check whether a point lies on a segment using collinearity and inclusive coordinate bounds:

```text
P lies on segment AB when:
    cross(A, B, P) == 0
    min(A.x, B.x) <= P.x <= max(A.x, B.x)
    min(A.y, B.y) <= P.y <= max(A.y, B.y)
```

- Use `min` and `max` so the check works regardless of endpoint order, including vertical segments.
- Two segments intersect if they share at least one point: crossing, endpoint touching, and collinear overlap all count.
- First check whether any endpoint lies on the other segment. This handles touching and overlap.
- Otherwise, a strict crossing requires both pairs of endpoints to lie on opposite sides of the other segment's line.
- Calculate the four orientation signs for `ABC`, `ABD`, `CDA`, and `CDB`. A strict crossing occurs when `o1 * o2 < 0 && o3 * o4 < 0`, where each orientation is `-1`, `0`, or `1`.
- Collinearity alone does not imply intersection: segments on the same line may have a gap between them.
- Answer each intersection query in `O(1)` time using integer arithmetic.

### Practice

| Order | Problem | What you will practice | C++ solution |
| --- | --- | --- | --- |
| 1 | [CSES — Line Segment Intersection](https://cses.fi/problemset/task/2190) | Combining orientation and point-on-segment checks, including touching and overlap | [E08 — Line Segment Intersection](E08%20-%20Line%20Segment%20Intersection.cpp) |
| 2 | [Aizu CGL_2_B — Intersection](https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=CGL_2_B&lang=en) | Applying the same intersection algorithm on another judge | — |

**Milestone complete when:** you can distinguish a line from a segment and correctly handle crossings, endpoint touching, overlapping segments, and collinear segments with a gap.

## Where we go next

The course will continue building on these foundations. The next milestones will cover:

| Milestone | Topics |
| --- | --- |
| 6 — Projections and distances | Projecting a point onto a line, reflection, and distance to a line or segment |
| 7 — Polygons | Shoelace formula, polygon orientation, and point-in-polygon tests |
| 8 — Convex hull | Convexity, building a hull, and handling collinear boundary points |
| 9 — Circles | Circle relationships, intersections, and tangents |
| 10 — Further contest techniques | Polar-angle sorting, rotating calipers, and closest pair of points |

Explanations, implementations, and practice sets will be added as the course progresses. Follow the milestones, write the code, and earn the accepted submissions: that is how we turn geometry into a strength.
