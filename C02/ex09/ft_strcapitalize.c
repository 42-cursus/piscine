/* ************************************************************************** */
/*																			*/
/*														:::	  ::::::::   */
/*   ft_strcapitalize.c								 :+:	  :+:	:+:   */
/*													+:+ +:+		 +:+	 */
/*   By: croy <marvin@42.fr>						+#+  +:+	   +#+		*/
/*												+#+#+#+#+#+   +#+		   */
/*   Created: 2022/07/12 11:24:53 by croy			  #+#	#+#			 */
/*   Updated: 2022/07/12 11:24:55 by croy			 ###   ########lyon.fr   */
/*																			*/
/* ************************************************************************** */

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	char_count;

	i = 0;
	while (str[i])
	{
		char_count = 0;
		while (('a' <= str[i] && str[i] <= 'z')
			|| ('A' <= str[i] && str[i] <= 'Z')
			|| ('0' <= str[i] && str[i] <= '9'))
		{
			if (char_count == 0)
			{
				if ('a' <= str[i] && str[i] <= 'z')
					str[i] -= 32;
			}
			else if (char_count >= 1 && ('A' <= str[i] && str[i] <= 'Z'))
				str[i] += 32;
			char_count++;
			i++;
		}
		i++;
	}
	return (str);
}
