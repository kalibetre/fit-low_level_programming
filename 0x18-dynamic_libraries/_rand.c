/**
 * add - adds to integer values
 * @a: first number
 * @b: second number
 *
 * Return: result of the operation
 */
int rand(void)
{
	static int num_idx = 0;
	int nums[] = {9, 8, 10, 24, 75, 9};
	int rand_num = nums[num_idx];

	num_idx++;
	return (rand_num);
}
